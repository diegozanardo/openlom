#include "lom_ui_scale.h"
#include "lom_hud.h"
#include "lom_ui_panel.h"
#include "lom_screen.h"
#include "lom_text.h"
#include "lom_platform.h"
#include <SDL3/SDL.h>

/* The game paints its dialogs at 640x480 size on the frame. They are lifted off it and shown larger over the unscaled map. */
enum { W = LOM_SCREEN_W, H = LOM_SCREEN_H, MAX_UI = LOM_UI_MAX, KEY = 0xf81d };
#define SCALE SDL_max(1.0f, (float)(H / 540))

static struct {
    SDL_SpinLock lock;
    int n, full, panel, label;
    bool over; /* the label is over a dialog, whose sharp letters it hides */
    lom_ui_rect src[MAX_UI];
    float dst[MAX_UI][4];
} U = {.full = -1, .panel = -1, .label = -1};

static uint8_t mask[H][W], shown[H][W]; /* opacity of the dialogs, 0 to 255 */
static uint16_t map[H][W], first[H][W], colour[H][W], done[H][W], keyed[H][W], big[H * 2][W * 2]; /* done: the frame after the dialogs, before the cursor */
static struct {
    char *pixels;
    int pitch, n, cap;
    lom_ui_rect *r;
} D;

static lom_ui_rect clip(lom_ui_rect r)
{
    return (lom_ui_rect){SDL_max(r.l, 0), SDL_max(r.t, 0), SDL_min(r.r, W - 1), SDL_min(r.b, H - 1)};
}

/* How far a part of the panel, or what belongs to it at column x, is moved to the side of the screen. */
static float panel_shift(const lom_ui_rect *panel, float x, float y)
{
    if (y >= (float)panel[3].t) panel += 3;
    return x < (float)panel[1].l ? -LOM_PANEL_GAP * SCALE : x >= (float)panel[2].l ? LOM_PANEL_GAP * SCALE : 0;
}

/* Fixed point of the enlargement: a dialog inside another moves with it, the panel stands on the bottom edge, a tooltip stays where it is. */
static void anchor(const lom_ui_rect *src, float (*at)[3], int i, int stone)
{
    const lom_ui_rect *q = &src[i];
    float cx = (float)(q->l + q->r + 1) / 2, cy = (float)(q->t + q->b + 1) / 2;
    for (int j = i - 1; j >= 0; j--)
        if (cx >= (float)src[j].l && cx <= (float)(src[j].r + 1) && cy >= (float)src[j].t && cy <= (float)(src[j].b + 1)) {
            at[i][0] = at[j][0];
            at[i][1] = at[j][1];
            at[i][2] = at[j][2];
            return;
        }
    /* Below the shown part of the map there is only the panel and its tooltips. */
    at[i][2] = 0;
    bool panel = q->b >= H - 3 || (cy - H / 2.0f) * lom_ui_map_zoom() > H / 2.0f;
    if (panel || q->r - q->l >= 200 || SDL_fabsf(cx - W / 2.0f) < 3) {
        at[i][0] = W / 2.0f;
        at[i][1] = panel || q->t >= H - 180 ? (float)H : q->t < 16 ? 0 : H / 2.0f; /* on the top edge it stays there, or its place on the map would be under the mouse */
        if (panel && stone >= 0 && q->r - q->l < 400) at[i][2] = panel_shift(src + stone, cx, cy);
        return;
    }
    float hw = (cx - (float)q->l) * SCALE, hh = (cy - (float)q->t) * SCALE;
    float z = lom_ui_map_zoom();
    float nx = SDL_clamp((cx - W / 2.0f) * z + W / 2.0f, hw, W - hw), ny = SDL_clamp((cy - H / 2.0f) * z + H / 2.0f, hh, H - hh);
    at[i][0] = SCALE > 1 ? (nx - cx * SCALE) / (1 - SCALE) : cx;
    at[i][1] = SCALE > 1 ? (ny - cy * SCALE) / (1 - SCALE) : cy;
}

/* game/src/engine/481610_time_set_view_481610.cpp */
extern int lom_view_mode(void);

float lom_ui_map_zoom(void)
{
    enum { MAP = 2, FAITH_TABLE = 8 };
    int mode = lom_view_mode();
    return mode == MAP ? lom_hud_map_zoom() : mode == FAITH_TABLE ? SCALE : 1;
}

static int shrink(int v, int size) { return (int)(((float)v + 0.5f - (float)size / 2) / lom_ui_map_zoom() + (float)size / 2); }

static struct { int x, y, gx, gy; } M;

void lom_ui_edge(int *x, int *y)
{
    if (*x != M.gx || *y != M.gy) return;
    *x = M.x;
    *y = M.y;
}

static lom_ui_rect tip = {0, 0, -1, -1};

void lom_ui_tip(const lom_ui_rect *r) { tip = r ? clip(*r) : (lom_ui_rect){0, 0, -1, -1}; }

void lom_ui_set(const lom_ui_rect *r, int n)
{
    lom_ui_rect src[MAX_UI];
    float dst[MAX_UI][4], at[MAX_UI][3];
    int k = 0, panel = -1;
    lom_ui_rect in[MAX_UI + LOM_PANEL_PARTS - 1];
    int m = 0;
    for (int i = 0; i < n && m < MAX_UI; i++) {
        lom_ui_rect q = clip(r[i]);
        if (panel >= 0 || !lom_panel_is(&q)) {
            in[m++] = q;
            continue;
        }
        panel = m;
        for (int low = 0; low < 2; low++) {
            int cut = q.l + (low ? LOM_PANEL_CUT1_LOW : LOM_PANEL_CUT1), t = low ? q.b - LOM_PANEL_LOW + 1 : q.t, b = low ? q.b : q.b - LOM_PANEL_LOW;
            in[m++] = (lom_ui_rect){q.l, t, cut - 1, b};
            in[m++] = (lom_ui_rect){cut, t, q.l + LOM_PANEL_CUT2 - 1, b};
            in[m++] = (lom_ui_rect){q.l + LOM_PANEL_CUT2, t, q.r, b};
        }
    }
    for (int i = 0; i < m && k < MAX_UI; i++) {
        lom_ui_rect q = in[i];
        if (i == panel) panel = k;
        if (q.l > q.r || q.t > q.b) continue;
        src[k] = q;
        if (panel >= 0 && k >= panel && k < panel + LOM_PANEL_PARTS) {
            at[k][0] = W / 2.0f;
            at[k][1] = H;
            at[k][2] = (float)((k - panel) % 3 - 1) * LOM_PANEL_GAP * SCALE;
        } else anchor(src, at, k, k > panel ? panel : -1);
        dst[k][0] = at[k][0] + ((float)q.l - at[k][0]) * SCALE + at[k][2];
        dst[k][1] = at[k][1] + ((float)q.t - at[k][1]) * SCALE;
        dst[k][2] = (float)(q.r - q.l + 1) * SCALE;
        dst[k][3] = (float)(q.b - q.t + 1) * SCALE;
        k++;
    }
    if (panel < 0 || panel + LOM_PANEL_PARTS > k) panel = -1;
    /* The panel of a battle is low: a label stands above it, where the map is not shown. */
    int label = -1;
    if (panel >= 0 && k < MAX_UI && tip.t < src[panel].t && tip.b >= src[panel].t - 40 && tip.l <= tip.r) {
        label = k;
        src[k] = (lom_ui_rect){tip.l, tip.t, tip.r, SDL_min(tip.b, src[panel].t - 1)};
        float shift = panel_shift(src + panel, (float)(tip.l + tip.r + 1) / 2, (float)src[panel].t);
        dst[k][0] = W / 2.0f + ((float)tip.l - W / 2.0f) * SCALE + shift;
        dst[k][1] = H + ((float)tip.t - H) * SCALE;
        dst[k][2] = (float)(tip.r - tip.l + 1) * SCALE;
        dst[k][3] = (float)(src[k].b - tip.t + 1) * SCALE;
        k++;
    }
    /* The label of a control near the edge of a dialog reaches beyond it. */
    bool over = false;
    for (int i = k - 1; i >= 0 && label < 0 && k < MAX_UI && tip.l <= tip.r; i--) {
        if ((panel >= 0 && i >= panel && i < panel + LOM_PANEL_PARTS) || M.gx < src[i].l || M.gx > src[i].r || M.gy < src[i].t || M.gy > src[i].b) continue;
        label = k;
        src[k] = tip;
        dst[k][0] = dst[i][0] + (float)(tip.l - src[i].l) * SCALE;
        dst[k][1] = dst[i][1] + (float)(tip.t - src[i].t) * SCALE;
        dst[k][2] = (float)(tip.r - tip.l + 1) * SCALE;
        dst[k][3] = (float)(tip.b - tip.t + 1) * SCALE;
        k++;
        over = true;
    }
    SDL_LockSpinlock(&U.lock);
    U.n = k;
    U.panel = panel;
    U.label = label;
    U.over = over;
    SDL_memcpy(U.src, src, sizeof src[0] * (size_t)k);
    SDL_memcpy(U.dst, dst, sizeof dst[0] * (size_t)k);
    SDL_UnlockSpinlock(&U.lock);
}

static int get(lom_ui_rect *src, float (*dst)[4], int max)
{
    SDL_LockSpinlock(&U.lock);
    int n = SDL_min(U.n, max);
    SDL_memcpy(src, U.src, sizeof src[0] * (size_t)n);
    SDL_memcpy(dst, U.dst, sizeof dst[0] * (size_t)n);
    SDL_UnlockSpinlock(&U.lock);
    return n;
}

bool lom_ui_fits(int x, int y, const lom_ui_rect *r)
{
    lom_ui_rect src[MAX_UI];
    float dst[MAX_UI][4];
    for (int i = get(src, dst, MAX_UI) - 1; i >= 0; i--) {
        if (x < src[i].l || x > src[i].r || y < src[i].t || y > src[i].b) continue;
        if (y >= H - LOM_PANEL_H) return true;
        float l = dst[i][0] + (float)(r->l - src[i].l) * SCALE, t = dst[i][1] + (float)(r->t - src[i].t) * SCALE;
        return l >= 0 && t >= 0 && l + (float)(r->r - r->l + 1) * SCALE <= W && t + (float)(r->b - r->t + 1) * SCALE <= H;
    }
    return true;
}

void lom_ui_begin(void *pixels, int pitch, const lom_ui_rect *dirty, int n)
{
    D.pixels = pixels;
    D.pitch = pitch;
    D.n = 0;
    if (n > D.cap) D.r = SDL_realloc(D.r, sizeof *D.r * (size_t)(D.cap = n * 2));
    for (int i = 0; i < n; i++) {
        lom_ui_rect q = clip(dirty[i]);
        if (q.l <= q.r && q.t <= q.b) D.r[D.n++] = q;
    }
    for (int i = 0; i < D.n; i++)
        for (int y = D.r[i].t; y <= D.r[i].b; y++)
            for (int x = D.r[i].l; x <= D.r[i].r; x++) {
                /* The faith table is not redrawn under a dialog: what is there is the dialog. */
                uint16_t p = ((const uint16_t *)(D.pixels + (size_t)y * (size_t)pitch))[x];
                if (mask[y][x] != 255 || p != colour[y][x]) map[y][x] = p;
            }
    for (int i = 0; i < D.n; i++)
        for (int y = D.r[i].t; y <= D.r[i].b; y++) {
            uint16_t *p = (uint16_t *)(D.pixels + (size_t)y * (size_t)pitch);
            for (int x = D.r[i].l; x <= D.r[i].r; x++) p[x] = KEY;
        }
    lom_text_begin(pixels, pitch, D.r, D.n);
}

void lom_ui_again(void)
{
    lom_text_again();
    for (int i = 0; i < D.n; i++)
        for (int y = D.r[i].t; y <= D.r[i].b; y++) {
            char *p = D.pixels + (size_t)y * (size_t)D.pitch + D.r[i].l * 2;
            size_t len = (size_t)(D.r[i].r - D.r[i].l + 1) * 2;
            SDL_memcpy(&first[y][D.r[i].l], p, len);
            SDL_memcpy(p, &map[y][D.r[i].l], len);
        }
}

/* A dialog pixel c with opacity a gives a*c + (1-a)*KEY over the key and a*c + (1-a)*m over the map. */
static uint8_t matte(uint16_t k, uint16_t p, uint16_t m, uint16_t *c)
{
    *c = p;
    if (k == p) return 255;
    if (k == KEY && p == m) return 0;
    const int K[3] = {KEY >> 11, (KEY >> 5) & 63, KEY & 31}, A[3] = {k >> 11, (k >> 5) & 63, k & 31};
    const int P[3] = {p >> 11, (p >> 5) & 63, p & 31}, Q[3] = {m >> 11, (m >> 5) & 63, m & 31};
    int num = 0, den = 0;
    for (int i = 0; i < 3; i++) num += (A[i] - P[i]) * (K[i] - Q[i]), den += (K[i] - Q[i]) * (K[i] - Q[i]);
    float through = den ? SDL_clamp((float)num / (float)den, 0.0f, 1.0f) : 0.0f, a = 1 - through;
    if (a < 0.06f) return 0;
    const int top[3] = {31, 63, 31};
    int o[3];
    for (int i = 0; i < 3; i++) o[i] = SDL_clamp((int)(((float)P[i] - through * (float)Q[i]) / a + 0.5f), 0, top[i]);
    *c = (uint16_t)(o[0] << 11 | o[1] << 5 | o[2]);
    return (uint8_t)(a * 255);
}

void lom_ui_end(void)
{
    lom_text_end();
    for (int i = 0; i < D.n; i++)
        for (int y = D.r[i].t; y <= D.r[i].b; y++) {
            const uint16_t *p = (const uint16_t *)(D.pixels + (size_t)y * (size_t)D.pitch);
            for (int x = D.r[i].l; x <= D.r[i].r; x++) done[y][x] = p[x], mask[y][x] = matte(first[y][x], p[x], map[y][x], &colour[y][x]);
        }
}

static struct { char *pixels; int pitch; lom_ui_rect r; } C;

void lom_ui_control_begin(void *pixels, int pitch, lom_ui_rect r)
{
    C.pixels = pixels;
    C.pitch = pitch;
    C.r = clip(r);
    lom_text_begin(pixels, pitch, &C.r, 1);
    lom_text_again();
}

void lom_ui_control_end(void)
{
    lom_text_end();
    for (int y = C.r.t; y <= C.r.b; y++) {
        const uint16_t *p = (const uint16_t *)(C.pixels + (size_t)y * (size_t)C.pitch);
        for (int x = C.r.l; x <= C.r.r; x++) {
            done[y][x] = p[x];
            if (mask[y][x] == 255) colour[y][x] = p[x];
        }
    }
}

void lom_ui_video(const lom_ui_rect *r)
{
    for (int y = r->t; y <= r->b; y++) SDL_memset(&mask[y][r->l], 255, (size_t)(r->r - r->l + 1));
    lom_ui_set(r, 1);
}

/* Where the game puts its 640x480 screens, which can be made of several dialogs. */
static const lom_ui_rect centre = {(W - 640) / 2, (H - 480) / 2, (W + 640) / 2 - 1, (H + 480) / 2 - 1};

/* Lowest dialog of a screen that covers the centre, or -1. */
static int full_screen(const lom_ui_rect *r, int n)
{
    int first = -1, seen = 0, all = 0, from = 0;
    for (int i = 0; i < n; i++)
        if ((r[i].r - r[i].l + 1) * SCALE >= W) from = i + 1; /* fills the screen as it is */
    for (int y = centre.t; y <= centre.b; y += 8)
        for (int x = centre.l; x <= centre.r; x += 8) {
            all++;
            for (int i = from; i < n && mask[y][x] > 200; i++)
                if (x >= r[i].l && x <= r[i].r && y >= r[i].t && y <= r[i].b) {
                    if (first < 0 || i < first) first = i;
                    seen++;
                    break;
                }
        }
    return seen * 100 > all * 97 ? first : -1;
}

/* Such a screen fills the height. */
static float grow(int full) { return full >= 0 ? H / 480.0f / SCALE : 1; }

static void grow_all(const lom_ui_rect *src, float (*dst)[4], int n, float g)
{
    for (int i = 0; i < n; i++) {
        /* What stands on the bottom edge stays on it. */
        float y = SCALE > 1 && (dst[i][1] - (float)src[i].t * SCALE) / (1 - SCALE) > H * 0.9f ? H : H / 2.0f;
        dst[i][0] = W / 2.0f + (dst[i][0] - W / 2.0f) * g;
        dst[i][1] = y + (dst[i][1] - y) * g;
        dst[i][2] *= g;
        dst[i][3] *= g;
    }
}

/* The box of a label darkens the map of the frame, which is not at the zoom of the shown map: it is a shadow, the letters are solid. */
static uint8_t label_pixel(uint16_t f, uint16_t m, uint16_t *p)
{
    bool darker = f >> 11 <= m >> 11 && (f >> 5 & 63) <= (m >> 5 & 63) && (f & 31) <= (m & 31);
    *p = darker ? 0 : f;
    return darker ? 170 : 255;
}

/* The cursor is painted on the frame after the dialogs. Letters under it are put away while a frame is composed. */
enum { CURSOR = 48 };
static bool cursor[CURSOR * 2][CURSOR * 2];
static uint32_t under_cursor[CURSOR * 2][CURSOR * 2][4];
static int cursor_x, cursor_y;

static bool on_cursor(int x, int y)
{
    x -= cursor_x;
    y -= cursor_y;
    return x >= 0 && y >= 0 && x < CURSOR * 2 && y < CURSOR * 2 && cursor[y][x];
}

static void cursor_letters(const uint16_t *frame, bool away)
{
    if (away) {
        lom_mouse_pos(&cursor_x, &cursor_y);
        cursor_x -= CURSOR;
        cursor_y -= CURSOR;
    }
    for (int j = 0; j < CURSOR * 2; j++)
        for (int i = 0; i < CURSOR * 2; i++) {
            int x = cursor_x + i, y = cursor_y + j;
            if (away) {
                uint16_t p = x >= 0 && y >= 0 && x < W && y < H ? frame[y * W + x] : 0;
                cursor[j][i] = x >= 0 && y >= 0 && x < W && y < H && mask[y][x] && p != done[y][x] && p != map[y][x];
            }
            if (!cursor[j][i]) continue;
            for (int k = 0; k < 4; k++) {
                uint32_t *t = &lom_text_px[y * 2 + k / 2][x * 2 + k % 2];
                if (away) under_cursor[j][i][k] = *t, *t = 0;
                else *t = under_cursor[j][i][k];
            }
            lom_text_row[y] = true;
        }
}

void lom_ui_compose(const uint16_t *frame, uint16_t *base, uint32_t *ui, lom_ui_frame *out)
{
    int n = out->n = get(out->src, out->dst, MAX_UI);
    out->panel = U.panel;
    int label = U.label;
    lom_ui_rect hide = label >= 0 && U.over ? out->src[label] : (lom_ui_rect){0, 0, -1, -1};
    /* A dialog can open over a label that is still counted as shown. */
    int covered = 0, dialog = 0;
    for (int y = hide.t; y <= hide.b; y++)
        for (int x = hide.l; x <= hide.r; x++)
            if (mask[y][x] == 255) dialog++, covered += frame[(size_t)y * W + (size_t)x] != colour[y][x];
    if (covered * 4 < dialog) hide = (lom_ui_rect){0, 0, -1, -1};
    out->panel_y0 = LOM_PANEL_H;
    out->panel_y1 = -1;
    const lom_ui_rect *src = out->src;
    /* A dialog that was closed kept its old letters: rows are only compared while it is open. */
    static lom_ui_rect last[MAX_UI];
    static int last_n;
    static lom_ui_rect last_hide;
    bool moved = n != last_n || SDL_memcmp(src, last, sizeof *src * (size_t)n) || SDL_memcmp(&hide, &last_hide, sizeof hide);
    last_hide = hide;
    SDL_memcpy(last, src, sizeof *src * (size_t)n);
    last_n = n;
    SDL_memcpy(base, frame, sizeof map);
    cursor_letters(frame, true);
    for (int i = 0; i < n; i++) {
        out->y0[i] = H;
        out->y1[i] = -1;
        for (int y = src[i].t; y <= src[i].b; y++) {
            bool changed = moved || lom_text_row[y];
            for (int x = src[i].l; x <= src[i].r; x++) {
                size_t at = (size_t)y * W + (size_t)x;
                /* The cursor is only on the frame. The game can also show a frame where the map was redrawn and the dialog not yet. */
                uint8_t o = mask[y][x];
                uint16_t p = o == 255 && frame[at] != map[y][x] ? frame[at] : o ? colour[y][x] : 0;
                /* Above the stone of the panel there can be the label of a control. The map is never shown from here. */
                if (!o && (i == label || (out->panel >= 0 && i >= out->panel && i < out->panel + LOM_PANEL_PARTS)) && frame[at] != map[y][x]) o = label_pixel(frame[at], map[y][x], &p);
                if (on_cursor(x, y)) o = 255, p = frame[at];
                changed |= p != keyed[y][x] || shown[y][x] != o;
                keyed[y][x] = p;
                shown[y][x] = o;
                if (o) base[at] = map[y][x];
            }
            if (!changed) continue;
            out->y0[i] = SDL_min(out->y0[i], y);
            out->y1[i] = y;
        }
    }
    /* The filter looks two pixels around, and a row can belong to more than one dialog. */
    int lo = H, hi = -1;
    for (int i = 0; i < n; i++) lo = SDL_min(lo, out->y0[i] - 2), hi = SDL_max(hi, out->y1[i] + 2);
    for (int i = 0; i < n; i++) {
        int y0 = out->y0[i] = SDL_max(lo, src[i].t), y1 = out->y1[i] = SDL_min(hi, src[i].b);
        if (out->panel >= 0 && i >= out->panel && i < out->panel + LOM_PANEL_PARTS) out->y0[i] = H, out->y1[i] = y1 = -1;
        if (y0 > y1) continue;
        lom_xbr2x(keyed[0], big[0], src[i].l, y0, src[i].r + 1, y1 + 1);
        for (int y = y0 * 2; y < (y1 + 1) * 2; y++)
            for (int x = src[i].l * 2; x < (src[i].r + 1) * 2; x++) {
                uint32_t p = big[y][x], r = p >> 11, g = (p >> 5) & 63, b = p & 31;
                uint32_t c = (r << 3 | r >> 2) << 16 | (g << 2 | g >> 4) << 8 | (b << 3 | b >> 2);
                bool hidden = x / 2 >= hide.l && x / 2 <= hide.r && y / 2 >= hide.t && y / 2 <= hide.b;
                ui[(size_t)y * 2 * W + (size_t)x] = lom_text_over(hidden ? 0 : lom_text_px[y][x], c, shown[y / 2][x / 2]);
            }
    }
    if (out->panel >= 0) {
        int p = out->panel;
        lom_ui_rect whole = {src[p].l, src[p].t, src[p + 2].r, src[p + 3].b};
        lom_panel_compose(&whole, src + p + LOM_PANEL_PARTS, n - p - LOM_PANEL_PARTS, (const uint16_t(*)[W])keyed, (const uint16_t(*)[W])colour, (const uint8_t(*)[W])shown, out);
        float d[4] = {out->dst[p][0], out->dst[p][1], LOM_PANEL_W * SCALE, LOM_PANEL_H * SCALE};
        SDL_memcpy(out->panel_dst, d, sizeof d);
    }
    SDL_memset(lom_text_row, 0, sizeof lom_text_row);
    cursor_letters(frame, false);
    out->full = full_screen(src, n);
    grow_all(src, out->dst, n, grow(out->full));
    out->centre = centre;
    SDL_LockSpinlock(&U.lock);
    U.full = out->full;
    SDL_UnlockSpinlock(&U.lock);
}

static void unmap(int *x, int *y)
{
    lom_ui_rect src[MAX_UI];
    float dst[MAX_UI][4];
    float px = (float)*x + 0.5f, py = (float)*y + 0.5f;
    int n = get(src, dst, MAX_UI), panel = U.panel;
    float scale = SCALE * grow(U.full);
    grow_all(src, dst, n, grow(U.full));
    for (int i = n - 1; i >= 0; i--) {
        const float *d = dst[i];
        if (px < d[0] || py < d[1] || px >= d[0] + d[2] || py >= d[1] + d[3]) continue;
        int gx = src[i].l + (int)((px - d[0]) / scale), gy = src[i].t + (int)((py - d[1]) / scale);
        if (!mask[gy][gx]) continue;
        bool under = false; /* in the game a dialog covers this part of the panel */
        for (int j = panel + LOM_PANEL_PARTS; j < n && panel >= 0 && i >= panel && i < panel + LOM_PANEL_PARTS; j++)
            under |= gx >= src[j].l && gx <= src[j].r && gy >= src[j].t && gy <= src[j].b;
        if (under) continue;
        *x = gx;
        *y = gy;
        return;
    }
    if (panel >= 0 && U.full < 0 && lom_panel_solid((int)((px - dst[panel][0]) / SCALE), (int)((py - dst[panel][1]) / SCALE))) {
        *x = src[panel + 4].l; /* bare stone */
        *y = H - 2;
        return;
    }
    if (U.full >= 0) {
        *x = SDL_clamp(W / 2 + (int)SDL_floorf((px - W / 2.0f) / scale), centre.l, centre.r);
        *y = SDL_clamp(H / 2 + (int)SDL_floorf((py - H / 2.0f) / scale), centre.t, centre.b);
        return;
    }
    *x = shrink(*x, W);
    *y = shrink(*y, H);
}

void lom_ui_unmap(int *x, int *y)
{
    M.x = *x;
    M.y = *y;
    unmap(x, y);
    M.gx = *x;
    M.gy = *y;
}

void lom_ui_map(int *x, int *y)
{
    lom_ui_rect src[MAX_UI];
    float dst[MAX_UI][4];
    float z = lom_ui_map_zoom();
    int n = get(src, dst, MAX_UI);
    float scale = SCALE * grow(U.full);
    grow_all(src, dst, n, grow(U.full));
    for (int i = n - 1; i >= 0; i--) {
        if (*x < src[i].l || *y < src[i].t || *x > src[i].r || *y > src[i].b || !mask[*y][*x]) continue;
        *x = (int)(dst[i][0] + ((float)(*x - src[i].l) + 0.5f) * scale);
        *y = (int)(dst[i][1] + ((float)(*y - src[i].t) + 0.5f) * scale);
        return;
    }
    *x = (int)(((float)*x + 0.5f - W / 2.0f) * z + W / 2.0f);
    *y = (int)(((float)*y + 0.5f - H / 2.0f) * z + H / 2.0f);
}
