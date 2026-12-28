#include "lom_ui_panel.h"
#include "lom_hud.h"
#include "lom_storm.h"
#include "lom_text.h"
#include <SDL3/SDL.h>

enum { PW = 640, PH = LOM_PANEL_H, GAP = LOM_PANEL_GAP };

typedef struct {
    bool tried;
    int h;
    uint8_t px[PH][PW], pal[256][3];
} Art;

static uint8_t file[1 << 18];
static uint8_t opacity[PH][LOM_PANEL_W];

static int be32(const uint8_t *p) { return (int)((uint32_t)p[0] << 24 | p[1] << 16 | p[2] << 8 | p[3]); }

static void load(Art *a, const char *name)
{
    a->tried = true;
    int f, size = 0;
    if (!lom_storm_SFileOpenFileEx(0, name, 0, &f)) return;
    lom_storm_SFileReadFile(f, file, sizeof file, &size, 0);
    lom_storm_SFileCloseFile(f);
    int w = 0, h = 0, packed = 0;
    for (int i = 12; i + 8 <= size;) {
        const uint8_t *c = file + i + 8;
        int n = be32(c - 4);
        if (n < 0 || n > size - i - 8) return;
        if (!SDL_memcmp(c - 8, "BMHD", 4) && n >= 11) w = c[0] << 8 | c[1], h = c[2] << 8 | c[3], packed = c[10];
        if (!SDL_memcmp(c - 8, "CMAP", 4)) SDL_memcpy(a->pal, c, (size_t)SDL_min(n, 768));
        if (!SDL_memcmp(c - 8, "BODY", 4)) {
            if (w != PW || h > PH) return;
            uint8_t *o = a->px[0], *end = o + w * h;
            for (int j = 0; j < n && o < end;) {
                int b = packed ? c[j++] : 127;
                if (b == 128) continue;
                int len = (int)SDL_min(b < 128 ? b + 1 : 257 - b, end - o);
                if (b < 128) {
                    len = SDL_min(len, n - j);
                    SDL_memcpy(o, c + j, (size_t)len);
                    j += len;
                } else if (j < n) SDL_memset(o, c[j++], (size_t)len);
                o += len;
            }
            a->h = h;
        }
        i += 8 + n + (n & 1);
    }
}

static const Art *art(int height)
{
    static Art world, battle;
    Art *a = height > 125 ? &world : &battle;
    if (!a->tried) load(a, a == &world ? "lbm/intrface.lbm" : "lbm/Intrfac2.lbm");
    return a;
}

/* A portrait can stick out of the panel by a few pixels: r is cut back to the panel itself. */
bool lom_panel_is(lom_ui_rect *r)
{
    enum { OUT = 24, L = (LOM_SCREEN_W - PW) / 2, BATTLE = 125 };
    int h = r->b - r->t + 1;
    if (h > BATTLE && h <= BATTLE + OUT) h = BATTLE;
    if (GAP <= 0 || r->l > L || r->l < L - OUT || r->r < L + PW - 1 || r->r > L + PW - 1 + OUT || r->b != LOM_SCREEN_H - 1 || h < 120 || h > PH || !art(h)->h) return false;
    *r = (lom_ui_rect){L, r->b - h + 1, L + PW - 1, r->b};
    return true;
}

bool lom_panel_solid(int x, int y) { return x >= 0 && x < LOM_PANEL_W && y >= 0 && y < PH && opacity[y][x]; }

/* Column of the panel, or of its picture in a gap: away from the cut and back again, so that both ends meet the panel. */
static int column(int x, bool low, bool *gap)
{
    int cut = low ? LOM_PANEL_CUT1_LOW : LOM_PANEL_CUT1;
    *gap = true;
    if (x < cut) return *gap = false, x;
    if (x < cut + GAP) return x -= cut, cut + SDL_min(x, GAP - 1 - x);
    if (x < LOM_PANEL_CUT2 + GAP) return *gap = false, x - GAP;
    if (x < LOM_PANEL_CUT2 + GAP * 2) return x -= LOM_PANEL_CUT2 + GAP, LOM_PANEL_CUT2 - 1 - SDL_min(x, GAP - 1 - x);
    return *gap = false, x - GAP * 2;
}

static bool covered(const lom_ui_rect *over, int n, int x, int y)
{
    for (int i = 0; i < n; i++)
        if (x >= over[i].l && x <= over[i].r && y >= over[i].t && y <= over[i].b) return true;
    return false;
}

void lom_panel_compose(const lom_ui_rect *panel, const lom_ui_rect *over, int n, const uint16_t (*shown)[LOM_SCREEN_W],
                       const uint16_t (*colour)[LOM_SCREEN_W], const uint8_t (*mask)[LOM_SCREEN_W], lom_ui_frame *out)
{
    static const int clean[2][2][2] = {{{134, 150}, {390, 428}}, {{117, 128}, {512, 522}}}; /* columns where both panels never have a control */
    static uint16_t strip[PH + 4][LOM_SCREEN_W], twice[(PH + 4) * 2][LOM_SCREEN_W * 2];
    static uint32_t letters[PH * 2][LOM_PANEL_W * 2];
    static bool known[PH][PW]; /* seen since this panel came up: a dialog can cover it */
    static int height;
    int h = panel->b - panel->t + 1;
    const Art *a = art(h);
    int none = a->px[0][0], votes[256] = {0}, top = a->h - h; /* the bottom of the picture stands on the edge */
    uint16_t now[256] = {0};
    bool fresh = h != height;
    if (fresh) SDL_memset(known, 0, sizeof known), SDL_memset(letters, 0, sizeof letters);
    height = h;
    for (int y = 0; y < h; y++)
        for (int c = 0, low = y >= h - LOM_PANEL_LOW; c < 2; c++)
            for (int x = clean[low][c][0]; x < clean[low][c][1]; x++) {
                int i = a->px[y + top][x], sx = panel->l + x, sy = panel->t + y;
                if (i == none || mask[sy][sx] != 255 || covered(over, n, sx, sy)) continue;
                uint16_t p = colour[sy][sx];
                if (!votes[i]) now[i] = p;
                votes[i] += now[i] == p ? 1 : -1;
            }
    /* A colour that those columns do not have looks like the nearest one that they do. */
    for (int i = 0; i < 256; i++) {
        int best = 1 << 30;
        for (int j = 0; j < 256 && !votes[i]; j++) {
            int d = 0;
            for (int k = 0; k < 3; k++) d += (a->pal[i][k] - a->pal[j][k]) * (a->pal[i][k] - a->pal[j][k]);
            if (votes[j] > 0 && d < best) best = d, now[i] = now[j];
        }
    }
    int y0 = PH, y1 = -1;
    for (int y = 0; y < PH; y++)
        for (int i = 0; i < LOM_PANEL_W; i++) {
            bool gap;
            int x = column(i, y >= h - LOM_PANEL_LOW, &gap), sx = panel->l + x, sy = panel->t + y;
            uint16_t p = 0;
            uint8_t o = 0;
            bool text = false;
            if (y < h && !gap && !covered(over, n, sx, sy)) {
                o = mask[sy][sx];
                p = shown[sy][sx];
                known[y][x] = true;
                for (int j = 0; j < 2 && (fresh || lom_text_row[sy]); j++) {
                    text |= SDL_memcmp(&letters[y * 2 + j][i * 2], &lom_text_px[sy * 2 + j][sx * 2], 8) != 0;
                    SDL_memcpy(&letters[y * 2 + j][i * 2], &lom_text_px[sy * 2 + j][sx * 2], 8);
                }
            } else if (y < h && !gap && known[y][x]) continue;
            else if (y < h && a->px[y + top][x] != none) o = 255, p = now[a->px[y + top][x]];
            if (!fresh && !text && strip[y][i] == p && opacity[y][i] == o) continue;
            strip[y][i] = p;
            opacity[y][i] = o;
            y0 = SDL_min(y0, y);
            y1 = y;
        }
    out->panel_y0 = y0 = SDL_max(y0 - 2, 0); /* the filter looks two rows around */
    out->panel_y1 = y1 = y1 < 0 ? -1 : SDL_min(y1 + 2, PH - 1);
    if (y1 < 0) return;
    lom_xbr2x(strip[0], twice[0], 0, y0, LOM_PANEL_W, y1 + 1);
    for (int y = y0 * 2; y < (y1 + 1) * 2; y++)
        for (int i = 0; i < LOM_PANEL_W * 2; i++) {
            uint32_t p = twice[y][i], r = p >> 11, g = (p >> 5) & 63, b = p & 31;
            uint32_t c = (r << 3 | r >> 2) << 16 | (g << 2 | g >> 4) << 8 | (b << 3 | b >> 2);
            out->panel_px[y][i] = lom_text_over(letters[y][i], c, opacity[y / 2][i / 2]);
        }
}
