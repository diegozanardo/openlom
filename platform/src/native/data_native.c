#include <SDL3/SDL.h>
#include <stdint.h>
#include <string.h>
#ifdef _WIN32
#include <windef.h>
#include <winbase.h>
#else
#include <sys/mman.h>
#include <unistd.h>
#endif
#include "lom_data.h"

typedef struct {
    uint32_t h[8];
    uint8_t block[64];
    uint64_t length;
} sha256;

static uint32_t ror(uint32_t v, int n) { return v >> n | v << (32 - n); }

static void sha256_block(sha256 *s)
{
    static const uint32_t k[64] = {
        0x428a2f98, 0x71374491, 0xb5c0fbcf, 0xe9b5dba5, 0x3956c25b, 0x59f111f1, 0x923f82a4, 0xab1c5ed5,
        0xd807aa98, 0x12835b01, 0x243185be, 0x550c7dc3, 0x72be5d74, 0x80deb1fe, 0x9bdc06a7, 0xc19bf174,
        0xe49b69c1, 0xefbe4786, 0x0fc19dc6, 0x240ca1cc, 0x2de92c6f, 0x4a7484aa, 0x5cb0a9dc, 0x76f988da,
        0x983e5152, 0xa831c66d, 0xb00327c8, 0xbf597fc7, 0xc6e00bf3, 0xd5a79147, 0x06ca6351, 0x14292967,
        0x27b70a85, 0x2e1b2138, 0x4d2c6dfc, 0x53380d13, 0x650a7354, 0x766a0abb, 0x81c2c92e, 0x92722c85,
        0xa2bfe8a1, 0xa81a664b, 0xc24b8b70, 0xc76c51a3, 0xd192e819, 0xd6990624, 0xf40e3585, 0x106aa070,
        0x19a4c116, 0x1e376c08, 0x2748774c, 0x34b0bcb5, 0x391c0cb3, 0x4ed8aa4a, 0x5b9cca4f, 0x682e6ff3,
        0x748f82ee, 0x78a5636f, 0x84c87814, 0x8cc70208, 0x90befffa, 0xa4506ceb, 0xbef9a3f7, 0xc67178f2,
    };
    uint32_t w[64], v[8];
    for (int i = 0; i < 16; i++) {
        const uint8_t *p = s->block + 4 * i;
        w[i] = (uint32_t)p[0] << 24 | (uint32_t)p[1] << 16 | (uint32_t)p[2] << 8 | p[3];
    }
    for (int i = 16; i < 64; i++)
        w[i] = w[i - 16] + (ror(w[i - 15], 7) ^ ror(w[i - 15], 18) ^ w[i - 15] >> 3) + w[i - 7] +
               (ror(w[i - 2], 17) ^ ror(w[i - 2], 19) ^ w[i - 2] >> 10);
    memcpy(v, s->h, sizeof v);
    for (int i = 0; i < 64; i++) {
        uint32_t a = v[0], e = v[4];
        uint32_t t1 = v[7] + (ror(e, 6) ^ ror(e, 11) ^ ror(e, 25)) + ((e & v[5]) ^ (~e & v[6])) + k[i] + w[i];
        uint32_t t2 = (ror(a, 2) ^ ror(a, 13) ^ ror(a, 22)) + ((a & v[1]) ^ (a & v[2]) ^ (v[1] & v[2]));
        memmove(v + 1, v, 7 * sizeof *v);
        v[4] += t1;
        v[0] = t1 + t2;
    }
    for (int i = 0; i < 8; i++) s->h[i] += v[i];
}

static void sha256_add(sha256 *s, const uint8_t *data, size_t n)
{
    for (size_t i = 0; i < n; i++) {
        s->block[s->length++ % 64] = data[i];
        if (s->length % 64 == 0) sha256_block(s);
    }
}

static void sha256_end(sha256 *s, uint8_t out[32])
{
    uint64_t bits = s->length * 8;
    uint8_t byte = 0x80;
    sha256_add(s, &byte, 1);
    byte = 0;
    while (s->length % 64 != 56) sha256_add(s, &byte, 1);
    for (int i = 7; i >= 0; i--) {
        byte = (uint8_t)(bits >> 8 * i);
        sha256_add(s, &byte, 1);
    }
    for (int i = 0; i < 32; i++) out[i] = (uint8_t)(s->h[i / 4] >> (24 - 8 * (i % 4)));
}

static int protect_rdata(int writable)
{
#ifdef _WIN32
    DWORD old;
    return VirtualProtect(lom_data_rdata, lom_data_rdata_span, writable ? PAGE_READWRITE : PAGE_READONLY, &old) != 0;
#else
    uintptr_t page = (uintptr_t)sysconf(_SC_PAGESIZE);
    uintptr_t from = (uintptr_t)lom_data_rdata;
    if (from % page || lom_data_rdata_span % page) return 0;
    return mprotect(lom_data_rdata, lom_data_rdata_span, writable ? PROT_READ | PROT_WRITE : PROT_READ) == 0;
#endif
}

static int matches(const uint8_t *exe, size_t size)
{
    sha256 s = {{0x6a09e667, 0xbb67ae85, 0x3c6ef372, 0xa54ff53a, 0x510e527f, 0x9b05688c, 0x1f83d9ab, 0x5be0cd19}, {0}, 0};
    uint8_t digest[32];
    for (unsigned i = 0; i < lom_data_piece_count; i++) {
        const lom_data_piece *p = &lom_data_pieces[i];
        if (p->from > size || p->size > size - p->from) return 0;
        sha256_add(&s, exe + p->from, p->size);
    }
    sha256_end(&s, digest);
    return memcmp(digest, lom_data_digest, sizeof digest) == 0;
}

int lom_data_load(const char *exe_path, char *err, size_t n)
{
    static int loaded;
    if (loaded) return 1;
    size_t size = 0;
    uint8_t *exe = SDL_LoadFile(exe_path, &size);
    if (!exe) {
        SDL_snprintf(err, n, "Cannot read %s. Choose the folder where Lords of Magic Special Edition is installed. (%s)",
                     exe_path, SDL_GetError());
        return 0;
    }
    if (size < 2 || exe[0] != 'M' || exe[1] != 'Z') {
        SDL_snprintf(err, n, "%s is not a Windows program, so it is not the game's lomse.exe. The file may be damaged.",
                     exe_path);
    } else if (!matches(exe, size)) {
        SDL_snprintf(err, n, "%s is not the supported version of lomse.exe: it is another version, or it has been "
                             "patched or damaged. Use the original lomse.exe of Lords of Magic Special Edition.", exe_path);
    } else if (!protect_rdata(1)) {
        SDL_snprintf(err, n, "Cannot prepare memory for the game data.");
    } else {
        for (unsigned i = 0; i < lom_data_piece_count; i++) {
            const lom_data_piece *p = &lom_data_pieces[i];
            memcpy(p->to, exe + p->from, p->size);
        }
        loaded = protect_rdata(0);
        if (!loaded) SDL_snprintf(err, n, "Cannot protect the game data.");
    }
    SDL_free(exe);
    return loaded;
}
