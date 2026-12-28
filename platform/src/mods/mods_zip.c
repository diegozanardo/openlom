#include "mods.h"
#include "mods_zip.h"
#define MINIZ_NO_ZLIB_COMPATIBLE_NAMES
#include "../../../third_party/miniz-3.1.2/miniz.h"
#include <SDL3/SDL.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

tinfl_status lom_tinfl_decompress(tinfl_decompressor *r, const mz_uint8 *in, size_t *in_size, mz_uint8 *out_start, mz_uint8 *out,
                                  size_t *out_size, const mz_uint32 flags);

enum { ENTRIES = 20000, DIRECTORY = 16 << 20, CHUNK = 65536, LOCAL = 30, CENTRAL = 46, END = 22, NAME = 1000, RATIO = 500 };
static const uint64_t ONE = 1ull << 30, ALL = 4ull << 30, SMALL = 16ull << 20;

struct lom_zip {
    SDL_IOStream *io;
    lom_zip_entry *items;
    int count, entries;
    uint64_t data_end;
};

static uint32_t u16(const uint8_t *p) { return (uint32_t)p[0] | (uint32_t)p[1] << 8; }
static uint32_t u32(const uint8_t *p) { return u16(p) | u16(p + 2) << 16; }

static int read_at(SDL_IOStream *io, uint64_t at, void *out, size_t n)
{
    return SDL_SeekIO(io, (Sint64)at, SDL_IO_SEEK_SET) == (Sint64)at && SDL_ReadIO(io, out, n) == n;
}

static int utf8_ok(const uint8_t *s, size_t n)
{
    for (size_t i = 0; i < n;) {
        uint8_t c = s[i];
        size_t more = c < 0x80 ? 0 : c >= 0xc2 && c < 0xe0 ? 1 : (c & 0xf0) == 0xe0 ? 2 : c >= 0xf0 && c < 0xf5 ? 3 : 4;
        if (!c || more == 4 || i + more >= n) return 0;
        for (size_t k = 1; k <= more; k++)
            if ((s[i + k] & 0xc0) != 0x80) return 0;
        if ((c == 0xe0 && s[i + 1] < 0xa0) || (c == 0xed && s[i + 1] > 0x9f) || (c == 0xf0 && s[i + 1] < 0x90) ||
            (c == 0xf4 && s[i + 1] > 0x8f))
            return 0;
        i += more + 1;
    }
    return 1;
}

/* 1 keep, 0 leave out (hidden and Finder files), -1 refuse. */
static int name_kind(char *name)
{
    int keep = 1;
    for (char *part = name;;) {
        char *slash = strchr(part, '/');
        if (slash) *slash = 0;
        int ok = 1;
        if (!strcmp(part, ".") || !strcmp(part, "..")) ok = 0;
        else if (part[0] == '.' || !strcmp(part, "__MACOSX")) keep = 0;
        else ok = lom_mod_name_ok(part);
        if (slash) *slash = '/';
        if (!ok) return -1;
        if (!slash) return keep;
        part = slash + 1;
    }
}

static const char *take_entries(lom_zip *z, const uint8_t *p, size_t size, int total, uint64_t cd_at)
{
    uint64_t packed = 0, unpacked = 0;
    z->items = calloc((size_t)total + 1, sizeof *z->items);
    if (!z->items) return "Not enough memory";
    for (int i = 0; i < total; i++) {
        if (size < CENTRAL || u32(p) != 0x02014b50) return "The zip is damaged";
        uint32_t made = u16(p + 4), flags = u16(p + 8), method = u16(p + 10), crc = u32(p + 16), csize = u32(p + 20),
                 usize = u32(p + 24), name = u16(p + 28), extra = u16(p + 30), comment = u16(p + 32), attrs = u32(p + 38),
                 offset = u32(p + 42);
        size_t step = (size_t)CENTRAL + name + extra + comment;
        if (step > size) return "The zip is damaged";
        if (flags & 0x2041) return "The zip is encrypted";
        if (csize == 0xffffffffu || usize == 0xffffffffu || offset == 0xffffffffu) return "The zip is too big";
        if (made >> 8 == 3 || made >> 8 == 19) {
            uint32_t kind = attrs >> 16 & 0170000;
            if (kind && kind != 0100000 && kind != 0040000) return "The zip holds a link, not a file";
        }
        if (!name || name > NAME || !utf8_ok(p + CENTRAL, name)) return "The zip has a file name that cannot be used";
        char *copy = malloc((size_t)name + 1);
        if (!copy) return "Not enough memory";
        memcpy(copy, p + CENTRAL, name);
        copy[name] = 0;
        int dir = copy[name - 1] == '/';
        if (dir) copy[name - 1] = 0;
        int keep = copy[0] ? name_kind(copy) : -1;
        p += step;
        size -= step;
        if (keep <= 0) {
            free(copy);
            if (keep < 0) return "The zip has a file name that cannot be used";
            continue;
        }
        int folders = dir;
        for (const char *c = copy; *c; c++) folders += *c == '/';
        /* One more than a mod may have, for the folder that holds it. */
        if (folders > LOM_MOD_DEPTH + 1) {
            free(copy);
            return "Its folders go too deep";
        }
        lom_zip_entry *e = &z->items[z->count++];
        e->name = copy;
        e->dir = dir;
        e->method = method;
        e->crc = crc;
        e->packed = csize;
        e->size = usize;
        e->offset = offset;
        if (dir ? usize != 0 : method != 0 && method != 8) return "The zip is packed in a way not supported";
        if (!dir && method == 0 && csize != usize) return "The zip is damaged";
        packed += csize;
        unpacked += usize;
        if (usize > ONE || unpacked > ALL) return "The zip holds too much";
        if (usize > SMALL && usize / ((uint64_t)csize + 1) > RATIO) return "The zip unpacks to far more than it should";
        if (packed > cd_at) return "The zip is damaged";
    }
    return size ? "The zip is damaged" : NULL;
}

static const char *take(lom_zip *z)
{
    Sint64 length = SDL_GetIOSize(z->io);
    if (length < END) return "That is not a zip file";
    size_t tail = length > END + 0xffff ? END + 0xffff : (size_t)length;
    uint8_t *buf = malloc(tail);
    if (!buf) return "Not enough memory";
    if (!read_at(z->io, (uint64_t)length - tail, buf, tail)) {
        free(buf);
        return "The zip cannot be read";
    }
    size_t at = tail - END + 1;
    while (at-- > 0)
        if (u32(buf + at) == 0x06054b50 && u16(buf + at + 20) == tail - at - END) break;
    if (at == (size_t)-1) {
        free(buf);
        return "That is not a zip file";
    }
    uint32_t disk = u16(buf + at + 4), start = u16(buf + at + 6), here = u16(buf + at + 8), total = u16(buf + at + 10),
             cd_size = u32(buf + at + 12), cd_at = u32(buf + at + 16);
    uint64_t end_at = (uint64_t)length - tail + at;
    free(buf);
    if (disk || start || here != total) return "Zips in parts are not supported";
    if (total == 0xffff || cd_size == 0xffffffffu || cd_at == 0xffffffffu) return "The zip is too big";
    if (total > ENTRIES || cd_size > DIRECTORY) return "The zip has too many files";
    if ((uint64_t)cd_at + cd_size != end_at) return "The zip is damaged";
    uint8_t *cd = malloc((size_t)cd_size + 1);
    if (!cd) return "Not enough memory";
    z->data_end = cd_at;
    const char *bad = read_at(z->io, cd_at, cd, cd_size) ? take_entries(z, cd, cd_size, (int)total, cd_at) : "The zip cannot be read";
    free(cd);
    return bad;
}

lom_zip *lom_zip_open(const char *path, char *why, size_t n)
{
    lom_zip *z = calloc(1, sizeof *z);
    const char *bad = "Not enough memory";
    if (z) {
        z->io = SDL_IOFromFile(path, "rb");
        bad = z->io ? take(z) : "The zip cannot be opened";
    }
    if (!bad) return z;
    snprintf(why, n, "%s", bad);
    lom_zip_close(z);
    return NULL;
}

int lom_zip_count(const lom_zip *z) { return z->count; }
const lom_zip_entry *lom_zip_at(const lom_zip *z, int i) { return &z->items[i]; }

int lom_zip_read(lom_zip *z, int i, int (*put)(void *user, const void *data, size_t n), void *user)
{
    const lom_zip_entry *e = &z->items[i];
    uint8_t head[LOCAL];
    char name[NAME + 1];
    if (e->dir || (uint64_t)e->offset + LOCAL > z->data_end || !read_at(z->io, e->offset, head, LOCAL) || u32(head) != 0x04034b50)
        return 0;
    size_t len = u16(head + 26);
    uint64_t data = (uint64_t)e->offset + LOCAL + len + u16(head + 28);
    if (len != strlen(e->name) || data + e->packed > z->data_end || SDL_ReadIO(z->io, name, len) != len || memcmp(name, e->name, len) ||
        SDL_SeekIO(z->io, (Sint64)data, SDL_IO_SEEK_SET) != (Sint64)data)
        return 0;

    tinfl_decompressor *d = malloc(sizeof *d);
    uint8_t *in = malloc(CHUNK), *window = malloc(TINFL_LZ_DICT_SIZE);
    int ok = 0;
    if (d && in && window) {
        uint32_t left = e->packed, crc = 0;
        uint64_t made = 0;
        size_t have = 0, used = 0, at = 0;
        tinfl_init(d);
        for (;;) {
            if (used == have && left) {
                have = left < CHUNK ? left : CHUNK;
                if (SDL_ReadIO(z->io, in, have) != have) break;
                left -= (uint32_t)have;
                used = 0;
            }
            const uint8_t *out;
            size_t got, taken = have - used;
            int status = 0;
            if (e->method == 0) {
                out = in + used;
                got = taken;
                status = left ? TINFL_STATUS_NEEDS_MORE_INPUT : TINFL_STATUS_DONE;
            } else {
                got = TINFL_LZ_DICT_SIZE - at;
                status = lom_tinfl_decompress(d, in + used, &taken, window, window + at, &got,
                                              left ? TINFL_FLAG_HAS_MORE_INPUT : 0);
                out = window + at;
                at = (at + got) & (TINFL_LZ_DICT_SIZE - 1);
            }
            used += taken;
            made += got;
            if (made > e->size) break;
            crc = SDL_crc32(crc, out, got);
            if (got && !put(user, out, got)) break;
            if (status == TINFL_STATUS_DONE) {
                ok = made == e->size && crc == e->crc && !left && used == have;
                break;
            }
            if (status < 0 || (status == TINFL_STATUS_NEEDS_MORE_INPUT && !left && used == have)) break;
        }
    }
    free(d);
    free(in);
    free(window);
    return ok;
}

void lom_zip_close(lom_zip *z)
{
    if (!z) return;
    for (int i = 0; i < z->count; i++) free(z->items[i].name);
    free(z->items);
    if (z->io) SDL_CloseIO(z->io);
    free(z);
}
