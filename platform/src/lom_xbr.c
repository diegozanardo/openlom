#include "lom_platform.h"
#include "lom_hud.h"
#include <SDL3/SDL.h>

enum { W = LOM_SCREEN_W, H = LOM_SCREEN_H, PAD = 2, PW = W + 2 * PAD, PH = H + 2 * PAD };

static uint16_t P[PH][PW];
static int16_t flat[PH][PW], down[PH][PW]; /* distance to (x + 1, y) and (x, y + 1) */
static int16_t fall[PH][PW]; /* distance from (x, y) to (x + 1, y + 1) */
static int16_t rise[PH][PW]; /* distance from (x, y) to (x + 1, y - 1) */

static int16_t luma[PH][PW], red[PH][PW], blue[PH][PW];

static inline int16_t gap(int16_t a, int16_t b) { return (int16_t)(a > b ? a - b : b - a); }

#define DIST(y0, x0, y1, x1) \
    (int16_t)(gap(luma[y0][x0], luma[y1][x1]) + gap(red[y0][x0], red[y1][x1]) + gap(blue[y0][x0], blue[y1][x1]))

static inline uint16_t mix(uint16_t a, uint16_t b) { return (uint16_t)((a & b) + (((a ^ b) & 0xf7de) >> 1)); }

/* One corner: cut it with the closer neighbour when the edge runs across it. No branches, so the loop vectorises. */
static inline uint16_t corner(uint16_t e, uint16_t side, uint16_t vert, int16_t dside, int16_t dvert, int16_t across, int16_t along)
{
    uint16_t near = dside <= dvert ? side : vert, cut = mix(e, near);
    return across < along ? cut : e;
}

/* 2xBR, first level (Hyllian's rule), RGB565. */
void lom_xbr2x(const uint16_t *src, uint16_t *dst, int x0, int y0, int x1, int y1)
{
    int ex = x1 + 2 * PAD, ey = y1 + 2 * PAD;
    for (int y = y0; y < ey; y++) {
        const uint16_t *s = src + (y < PAD ? 0 : y >= H + PAD ? H - 1 : y - PAD) * W;
        for (int x = SDL_max(x0 - PAD, 0); x < SDL_min(x1 + PAD, W); x++) P[y][x + PAD] = s[x];
        P[y][0] = P[y][1] = s[0];
        P[y][W + PAD] = P[y][W + PAD + 1] = s[W - 1];
    }
    for (int y = y0; y < ey; y++)
        for (int x = x0; x < ex; x++) {
            int16_t r = (P[y][x] >> 11) * 2, g = (P[y][x] >> 5) & 63, l = (P[y][x] & 31) * 2;
            luma[y][x] = (int16_t)(4 * r + 10 * g + 2 * l);
            red[y][x] = (int16_t)(r - g);
            blue[y][x] = (int16_t)(l - g);
        }
    for (int y = y0; y < ey - 1; y++)
        for (int x = x0; x < ex - 1; x++) {
            flat[y][x] = DIST(y, x, y, x + 1);
            down[y][x] = DIST(y, x, y + 1, x);
            fall[y][x] = DIST(y, x, y + 1, x + 1);
            rise[y + 1][x] = DIST(y + 1, x, y, x + 1);
        }
#define FALL(dx, dy) fall[y + (dy)][x + (dx)]
#define RISE(dx, dy) rise[y + (dy)][x + (dx)]
    for (int y = y0 + PAD; y < y1 + PAD; y++) {
        uint16_t *restrict a = dst + (size_t)(y - PAD) * 4 * W, *restrict b = a + 2 * W;
        for (int x = x0 + PAD; x < x1 + PAD; x++) {
            uint16_t e = P[y][x], up = P[y - 1][x], dn = P[y + 1][x], lf = P[y][x - 1], rt = P[y][x + 1];
            int16_t du = down[y - 1][x], dd = down[y][x], dl = flat[y][x - 1], dr = flat[y][x];
            int i = 2 * (x - PAD);
            int16_t r0 = RISE(0, 0) + RISE(-1, 1), f0 = FALL(0, 0) + FALL(-1, -1);
            a[i] = corner(e, lf, up, dl, du, r0 + RISE(-2, 0) + RISE(-1, -1) + 4 * RISE(-1, 0),
                          FALL(-1, 0) + FALL(-2, -1) + FALL(0, -1) + FALL(-1, -2) + 4 * FALL(-1, -1));
            a[i + 1] = corner(e, rt, up, dr, du, f0 + FALL(0, -2) + FALL(1, -1) + 4 * FALL(0, -1),
                              RISE(-1, 0) + RISE(0, -1) + RISE(0, 1) + RISE(1, 0) + 4 * RISE(0, 0));
            b[i] = corner(e, lf, dn, dl, dd, f0 + FALL(-2, 0) + FALL(-1, 1) + 4 * FALL(-1, 0),
                          RISE(-1, 0) + RISE(-2, 1) + RISE(0, 1) + RISE(-1, 2) + 4 * RISE(-1, 1));
            b[i + 1] = corner(e, rt, dn, dr, dd, r0 + RISE(1, 1) + RISE(0, 2) + 4 * RISE(0, 1),
                              FALL(-1, 0) + FALL(0, 1) + FALL(0, -1) + FALL(1, 0) + 4 * FALL(0, 0));
        }
    }
}
