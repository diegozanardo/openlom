#include "lom_text.h"
#include "lom_platform.h"
#include "lom_text_run.h"
#include <SDL3/SDL.h>
#define STB_TRUETYPE_IMPLEMENTATION
#define STBTT_STATIC
#define STBTT_malloc(n, u) ((void)(u), SDL_malloc(n))
#define STBTT_free(p, u) ((void)(u), SDL_free(p))
#include "stb_truetype.h"

enum { W = LOM_SCREEN_W, H = LOM_SCREEN_H, ADAPT = 0 };

uint32_t lom_text_px[H * 2][W * 2];
bool lom_text_row[H];
enum { NONE, OLD, NEW }; /* NEW: drawn since begin */
static uint8_t has[H][W];
static uint16_t under[H][W]; /* the frame where a letter was drawn, one bit flipped until the end: what differs was painted over it */
static bool over[H][W];      /* painted over in the first pass; each pass flips another bit, so no colour passes for a letter in both */
static bool hid[H][W]; /* the first pass found something painted between two lines */
static uint32_t run[H * 2][W * 2]; /* the line being drawn */

static struct {
    char *pixels;
    int pitch, n, pass;
    lom_ui_rect *r;
    int cap, align, chars;
} D = {.align = 1};

typedef struct { const char *page; uint32_t colour; } Style;
static const Style styles[] = {
    {"cobc22m", ADAPT}, {"cobc15m", ADAPT}, {"cobc14m", ADAPT}, {"cobc12m", ADAPT}, {"cobc10m", ADAPT}, {"venet14", ADAPT}, {"helpfont", ADAPT},
    {"balloon1", 0xf4f0e4}, {"balloon2", 0xffffff}, {"chat10", 0xb4b2a8}, {"strtfont", 0xf6cd56}, {"cityfont", 0xf6cd56},
    {"life", 0xefc707}, {"order", 0xefd78f}, {"earth", 0x93ef3b}, {"air", 0x9bb3ef}, {"chaos", 0xef7f3b}, {"death", 0xb38fc7},
    {"fire", 0xff5a2a}, {"water", 0x4fa3ff},
};

/* num_font5.lbm: rows of small digits from 2 on, of big ones from 95 on */
static const Style digits[] = {
    {"", 0xffd700}, {"", 0x7bd733}, {"", 0xe73313}, {"", 0xe7e7e7}, {"", 0x5fa8dc}, {"", 0x9a769a}, {"", 0xc77323}, {"", 0x7a7ad8}, {"", 0x8a8a8a},
};

static const Style *style(const char *page, int row)
{
    if (!page) return NULL;
    for (const char *p = page; *p; p++)
        if (*p == '/' || *p == '\\') page = p + 1;
    if (!SDL_strcasecmp(page, "num_font5.lbm")) return &digits[SDL_clamp(row < 95 ? (row - 2) / 10 : (row - 95) / 12, 0, 8)];
    for (size_t i = 0; i < SDL_arraysize(styles); i++) {
        size_t len = SDL_strlen(styles[i].page);
        if (!SDL_strncasecmp(page, styles[i].page, len) && page[len] == '.') return &styles[i];
    }
    return NULL;
}

static int unicode(int c)
{
    static const uint16_t win[32] = {0x20ac, 0, 0x201a, 0x192, 0x201e, 0x2026, 0x2020, 0x2021, 0x2c6, 0x2030, 0x160, 0x2039, 0x152, 0, 0x17d, 0,
                                     0, 0x2018, 0x2019, 0x201c, 0x201d, 0x2022, 0x2013, 0x2014, 0x2dc, 0x2122, 0x161, 0x203a, 0x153, 0, 0x17e, 0x178};
    return c >= 0x80 && c < 0xa0 ? win[c - 0x80] : c;
}

static int upper(int c)
{
    return (c >= 'a' && c <= 'z') || (c >= 0xe0 && c <= 0xfe && c != 0xf7) ? c - 32 : c;
}

typedef struct { int key, w, h, ox, oy; uint8_t *px; } Glyph;

static stbtt_fontinfo face[2];

/* key: letter, face, size in pixels, width in 1/64 */
static const Glyph *glyph(int c, int f, int size, int squeeze)
{
    enum { SLOTS = 4096 };
    static Glyph cache[SLOTS];
    int key = c | f << 8 | size << 9 | squeeze << 17 | 1 << 30;
    Glyph *g = &cache[((uint32_t)key * 2654435761u) >> 20];
    if (g->key == key) return g;
    SDL_free(g->px);
    float sy = stbtt_ScaleForMappingEmToPixels(&face[f], (float)size);
    g->px = stbtt_GetCodepointBitmap(&face[f], sy * (float)squeeze / 64, sy, unicode(c), &g->w, &g->h, &g->ox, &g->oy);
    g->key = key;
    return g;
}

typedef struct { uint8_t c, small; } Letter;
enum { BODY, TITLE };

static float advance(int f, int size, int c)
{
    int adv, left;
    stbtt_GetCodepointHMetrics(&face[f], unicode(c), &adv, &left);
    return (float)adv * stbtt_ScaleForMappingEmToPixels(&face[f], (float)size);
}

/* Smaller capitals stand for the small letters, as in the letters of the game. */
static int fit(int f, int size, int c) { return f == TITLE && upper(c) != c ? size * 82 / 100 : size; }

static void blend(const lom_ui_rect *in, const Glyph *g, int x, int y, uint32_t colour, int strength)
{
    for (int j = SDL_max(0, in->t - y); j < g->h && y + j <= in->b; j++)
        for (int i = SDL_max(0, in->l - x); i < g->w && x + i <= in->r; i++) {
            uint32_t a = g->px[j * g->w + i] * (uint32_t)strength / 255;
            if (!a) continue;
            uint32_t *p = &run[y + j][x + i], q = *p, o = 0;
            for (int s = 0; s < 24; s += 8) o |= (((colour >> s) & 255) * a + ((q >> s) & 255) * (255 - a) + 127) / 255 << s;
            *p = o | (a + (q >> 24) * (255 - a) / 255) << 24;
        }
}

static int brightness(const lom_ui_rect *r)
{
    int64_t sum = 0, n = 0;
    for (int y = r->t; y <= r->b; y++)
        for (int x = r->l; x <= r->r; x++, n++) {
            uint16_t p = ((const uint16_t *)(D.pixels + (size_t)y * (size_t)D.pitch))[x];
            sum += (p >> 11) * 8 * 3 + ((p >> 5) & 63) * 4 * 6 + (p & 31) * 8;
        }
    return n ? (int)(sum / n / 10) : 0;
}

void lom_text_layout(int align, int chars)
{
    D.align = align;
    D.chars = chars;
}

#define FLIP (D.pass == 2 ? 0x20 : 1)
static void mark(lom_ui_rect r)
{
    for (int j = r.t; j <= r.b; j++) {
        uint16_t *p = (uint16_t *)(D.pixels + (size_t)j * (size_t)D.pitch);
        for (int i = r.l; i <= r.r; i++)
            if (!has[j][i] || p[i] != under[j][i]) hid[j][i] |= has[j][i] && D.pass == 1, has[j][i] = NEW, under[j][i] = p[i] ^= FLIP;
        lom_text_row[j] = true;
    }
}

bool lom_text_run(const lom_text_font *f, const unsigned char *s, int n, int x, int y, int width, int line)
{
    if (!D.pass || !f->cap || n <= 0) return false;
    ptrdiff_t at = (char *)f->pixels - D.pixels;
    if (at < 0 || at >= (ptrdiff_t)D.pitch * H || f->pitch != D.pitch) return false;
    const Style *st = style(f->page, f->cap_row);
    if (!st) return false;
    if (!face[0].data) {
        stbtt_InitFont(&face[BODY], lom_font_alegreya, 0);
        stbtt_InitFont(&face[TITLE], lom_font_copperplate, 0);
    }
    int left = (int)(at % D.pitch) / 2, top = (int)(at / D.pitch);
    lom_ui_rect r = {SDL_max(x - 2, 0) + left, SDL_max(y - 1, 0) + top, SDL_min(x + width + 2, f->w) + left - 1, SDL_min(y + line + 2, f->h) + top - 1};
    r = (lom_ui_rect){SDL_max(r.l, 0), SDL_max(r.t, 0), SDL_min(r.r, W - 1), SDL_min(r.b, H - 1)};
    if (r.l > r.r || r.t > r.b) return true;
    if (D.pass == 1) return mark(r), true;

    int first = -1, last = 0;
    for (int j = 0; j < f->cap_h; j++)
        for (int i = 0; i < f->cap_w; i++)
            if (f->cap[j * f->cap_pitch + i]) {
                if (first < 0) first = j;
                last = j;
            }
    if (first < 0) return false;
    bool number = st >= digits && st < digits + SDL_arraysize(digits), letters = number, rim = st->colour != ADAPT;
    for (int i = 0; i < n; i++) letters |= upper(s[i]) != s[i] || (s[i] >= 'A' && s[i] <= 'Z') || s[i] >= 0xc0;
    int face_ = !letters || D.chars > 48 || st == &styles[5] || st == &styles[6] ? BODY : TITLE;
    int cap = last - first + 1 - (number ? 1 : rim ? 2 : 0), base = (top + y + f->cap_y + last + 1) * 2 - (rim ? 2 : 0);
    int size = cap * 2 * 1000 / (face_ == BODY ? 637 : 700);

    float natural = 0;
    for (int i = 0; i < n; i++) natural += advance(face_, fit(face_, size, s[i]), s[i] == '\t' ? ' ' : face_ == TITLE ? upper(s[i]) : s[i]);
    float room = (float)width * 2;
    int squeeze = natural > room ? SDL_max((int)(room / natural * 64), 40) : 64;
    float k = (float)squeeze / 64, pen = (float)(left + x) * 2;
    if (D.align == 2) pen += (room - natural * k) / 2;
    if (D.align == 0) pen += room - natural * k;

    uint32_t colour = st->colour;
    int shade = 230;
    if (colour == ADAPT) {
        bool dark = brightness(&r) < 110;
        colour = dark ? 0xf0e6cc : 0x2a1c0c;
        shade = dark ? 200 : 0;
    }
    lom_ui_rect in = {r.l * 2, r.t * 2, r.r * 2 + 1, r.b * 2 + 1};
    for (int layer = shade ? 0 : 1; layer < 2; layer++) {
        float px = pen;
        for (int i = 0; i < n; i++) {
            int z = fit(face_, size, s[i]), c = s[i] == '\t' ? ' ' : face_ == TITLE ? upper(s[i]) : s[i];
            const Glyph *g = glyph(c, face_, z, squeeze);
            int gx = (int)SDL_floorf(px + 0.5f) + g->ox, gy = base + g->oy;
            if (g->px && layer) blend(&in, g, gx, gy, colour, 255);
            if (g->px && !layer) {
                static const int around[][2] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}, {1, 2}, {2, 1}};
                for (size_t j = 0; j < SDL_arraysize(around); j++) blend(&in, g, gx + around[j][0], gy + around[j][1], 0x080a0a, shade / 2);
            }
            px += advance(face_, z, c) * k;
        }
    }
    for (int j = in.t; j <= in.b; j++) /* the same line drawn again does not get darker; a line that something was painted over goes away */
        for (int i = in.l; i <= in.r; i++) {
            bool hidden = hid[j / 2][i / 2] || has[j / 2][i / 2] && ((uint16_t *)(D.pixels + (size_t)(j / 2) * (size_t)D.pitch))[i / 2] != under[j / 2][i / 2];
            if (hidden || run[j][i] >> 24 >= lom_text_px[j][i] >> 24) lom_text_px[j][i] = run[j][i];
            run[j][i] = 0;
        }
    mark(r);
    return true;
}

static void wipe(int y, int x)
{
    has[y][x] = NONE;
    lom_text_px[y * 2][x * 2] = lom_text_px[y * 2][x * 2 + 1] = lom_text_px[y * 2 + 1][x * 2] = lom_text_px[y * 2 + 1][x * 2 + 1] = 0;
    lom_text_row[y] = true;
}

void lom_text_begin(void *pixels, int pitch, const lom_ui_rect *dirty, int n)
{
    D.pixels = pixels;
    D.pitch = pitch;
    D.r = (lom_ui_rect *)dirty;
    D.n = n;
    D.pass = lom_tape_mode() == LOM_TAPE_OFF;
    for (int i = 0; i < n; i++)
        for (int y = dirty[i].t; y <= dirty[i].b; y++)
            for (int x = dirty[i].l; x <= dirty[i].r; x++) {
                over[y][x] = hid[y][x] = false;
                if (has[y][x]) wipe(y, x);
            }
}

/* Drawing a dialog can add to what has to be drawn. */
void lom_text_area(const lom_ui_rect *r, int n)
{
    static lom_ui_rect *area;
    static int cap;
    if (n > cap) area = SDL_realloc(area, sizeof *area * (size_t)(cap = n * 2));
    for (int i = 0; i < n; i++) area[i] = (lom_ui_rect){SDL_max(r[i].l, 0), SDL_max(r[i].t, 0), SDL_min(r[i].r, W - 1), SDL_min(r[i].b, H - 1)};
    D.r = area;
    D.n = n;
}

void lom_text_again(void)
{
    for (int i = 0; i < D.n && D.pass; i++)
        for (int y = D.r[i].t; y <= D.r[i].b; y++) {
            uint16_t *p = (uint16_t *)(D.pixels + (size_t)y * (size_t)D.pitch);
            for (int x = D.r[i].l; x <= D.r[i].r; x++) {
                if (!has[y][x]) continue;
                over[y][x] = has[y][x] == NEW && p[x] != under[y][x];
                if (has[y][x] == NEW && !over[y][x]) p[x] ^= FLIP;
                wipe(y, x);
            }
        }
    if (D.pass) D.pass = 2;
}

void lom_text_end(void)
{
    for (int i = 0; i < D.n && D.pass; i++)
        for (int y = D.r[i].t; y <= D.r[i].b; y++) {
            uint16_t *p = (uint16_t *)(D.pixels + (size_t)y * (size_t)D.pitch);
            for (int x = D.r[i].l; x <= D.r[i].r; x++) {
                if (has[y][x] == NEW && (over[y][x] || p[x] != under[y][x])) wipe(y, x);
                else if (has[y][x] == NEW) p[x] ^= FLIP, has[y][x] = OLD;
                over[y][x] = false;
            }
        }
    D.pass = 0;
}
