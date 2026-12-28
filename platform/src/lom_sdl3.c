#include "lom_platform.h"
#include "lom_internal.h"
#include "lom_fog.h"
#include "lom_hud.h"
#include "lom_ui_scale.h"
#include <SDL3/SDL.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static struct {
    SDL_Window *win;
    SDL_Renderer *ren;
    SDL_Texture *tex, *tex2x, *ui, *panel, *fog, *old, *blur[4];
    lom_ui_frame f;
    bool init, nearest;
    uint64_t frames;
} G;

static uint32_t g_ui[LOM_SCREEN_H * 2][LOM_SCREEN_W * 2];
static uint16_t g_last[LOM_SCREEN_H][LOM_SCREEN_W], g_xbr[LOM_SCREEN_H * 2][LOM_SCREEN_W * 2];

enum { BAND = 24, BANDS = LOM_SCREEN_H / BAND };
static bool g_stale[2][BANDS]; /* bands of g_last not yet in G.tex, in G.tex2x */

static void bands_mark(int y0, int y1)
{
    for (int b = SDL_max(y0, 0) / BAND; b <= SDL_min(y1, LOM_SCREEN_H - 1) / BAND; b++) g_stale[0][b] = g_stale[1][b] = true;
}

static void gfx_drop(void)
{
    if (G.tex) SDL_DestroyTexture(G.tex);
    if (G.tex2x) SDL_DestroyTexture(G.tex2x);
    if (G.ui) SDL_DestroyTexture(G.ui);
    if (G.panel) SDL_DestroyTexture(G.panel);
    if (G.fog) SDL_DestroyTexture(G.fog);
    if (G.old) SDL_DestroyTexture(G.old);
    for (int i = 0; i < 4; i++) {
        if (G.blur[i]) SDL_DestroyTexture(G.blur[i]);
        G.blur[i] = NULL;
    }
    G.tex2x = G.ui = G.panel = G.fog = G.old = NULL;
    if (G.ren) SDL_DestroyRenderer(G.ren);
    G.tex = NULL;
    G.ren = NULL;
    G.win = NULL;
}

int lom_gfx_ensure(bool headless, bool nearest)
{
    SDL_Window *w = lom_window_sdl();
    if (!w) return LOM_E_FAIL;
    if (G.ren && G.win == w) return LOM_OK;
    gfx_drop();
    G.win = w;
    G.nearest = nearest;
    G.ren = SDL_CreateRenderer(w, headless ? "software" : NULL);
    if (!G.ren) {
        G.win = NULL;
        return LOM_E_FAIL;
    }
    SDL_SetRenderLogicalPresentation(G.ren, LOM_SCREEN_W, LOM_SCREEN_H, SDL_LOGICAL_PRESENTATION_LETTERBOX);
    G.tex = SDL_CreateTexture(G.ren, SDL_PIXELFORMAT_RGB565, SDL_TEXTUREACCESS_STREAMING, LOM_SCREEN_W, LOM_SCREEN_H);
    G.tex2x = SDL_CreateTexture(G.ren, SDL_PIXELFORMAT_RGB565, SDL_TEXTUREACCESS_STREAMING, LOM_SCREEN_W * 2, LOM_SCREEN_H * 2);
    G.fog = SDL_CreateTexture(G.ren, SDL_PIXELFORMAT_XRGB8888, SDL_TEXTUREACCESS_STREAMING, LOM_FOG_W, LOM_FOG_H);
    SDL_SetTextureScaleMode(G.fog, SDL_SCALEMODE_LINEAR);
    G.old = SDL_CreateTexture(G.ren, SDL_PIXELFORMAT_XRGB8888, SDL_TEXTUREACCESS_TARGET, LOM_SCREEN_W, LOM_SCREEN_H);
    SDL_SetTextureBlendMode(G.old, SDL_BLENDMODE_BLEND);
    for (int i = 0; i < 4; i++) G.blur[i] = SDL_CreateTexture(G.ren, SDL_PIXELFORMAT_XRGB8888, SDL_TEXTUREACCESS_TARGET, 128 >> i, 512 >> i);
    G.panel = SDL_CreateTexture(G.ren, SDL_PIXELFORMAT_ARGB8888, SDL_TEXTUREACCESS_STREAMING, LOM_PANEL_W * 2, LOM_PANEL_H * 2);
    SDL_SetTextureBlendMode(G.panel, SDL_BLENDMODE_BLEND);
    G.ui = SDL_CreateTexture(G.ren, SDL_PIXELFORMAT_ARGB8888, SDL_TEXTUREACCESS_STREAMING, LOM_SCREEN_W * 2, LOM_SCREEN_H * 2);
    if (!G.tex || !G.tex2x || !G.ui) {
        gfx_drop();
        return LOM_E_FAIL;
    }
    SDL_SetTextureBlendMode(G.ui, SDL_BLENDMODE_BLEND);
    bands_mark(0, LOM_SCREEN_H - 1);
    SDL_SetTextureScaleMode(G.ui, SDL_SCALEMODE_LINEAR);
    SDL_UpdateTexture(G.ui, NULL, g_ui, sizeof g_ui[0]);
    lom_window_set_presenter(true);
    lom_hud_load(w);
    return LOM_OK;
}

int lom_init(const lom_config *cfg)
{
    if (G.init) return LOM_E_FAIL;
    if (cfg->headless) SDL_SetHint(SDL_HINT_AUDIO_DRIVER, "dummy");
    lom_window_desc wd = {0, 0, 0, 0, cfg->fullscreen ? LOM_WIN_FULLSCREEN : cfg->window_mode, cfg->headless, cfg->title};
    if (lom_window_open(&wd) != LOM_OK) return LOM_E_FAIL;
    lom_window_show(5);
    int rc = lom_gfx_ensure(cfg->headless, cfg->nearest);
    if (rc != LOM_OK) return rc;
    if (cfg->vsync && !cfg->headless) SDL_SetRenderVSync(G.ren, 1);
    lom_window_set_presenter(false);
    rc = lom_core_init(cfg);
    if (rc != LOM_OK) return rc;
    lom_msg_clear();
    G.init = true;
    return LOM_OK;
}

void lom_shutdown(void)
{
    lom_core_shutdown();
    gfx_drop();
    lom_window_close();
    SDL_Quit();
    memset(&G, 0, sizeof G);
}


int lom_present_dump(lom_surface *f, const char *path)
{
    FILE *fp = fopen(path, "wb");
    if (!fp) return LOM_E_IO;
    int w, h;
    lom_surface_size(f, &w, &h);
    const uint8_t *p = lom_surface_pixels(f);
    int pitch = lom_surface_pitch(f);
    for (int y = 0; y < h; y++) fwrite(p + (size_t)y * (size_t)pitch, 2, (size_t)w, fp);
    fclose(fp);
    return LOM_OK;
}

/* LOM_DUMP_PRESENT=<dir>: what the player sees, one BMP every LOM_DUMP_PRESENT_MS, 3000 by default; 0 for only those the drive command shot asks for. */
static uint64_t dump_last;
static const char *dump_name;
static void dump_present(void)
{
    const char *dir = getenv("LOM_DUMP_PRESENT");
    const char *ms = getenv("LOM_DUMP_PRESENT_MS");
    uint64_t now = SDL_GetTicks() / (uint64_t)(ms && atoi(ms) ? atoi(ms) : 3000);
    if (!dir || (!dump_name && (now == dump_last || (ms && !atoi(ms))))) return;
    dump_last = now;
    char path[1024];
    if (dump_name) snprintf(path, sizeof path, "%s/%s.bmp", dir, dump_name);
    else snprintf(path, sizeof path, "%s/p%03d.bmp", dir, (int)now);
    SDL_Surface *s = SDL_RenderReadPixels(G.ren, NULL);
    if (s) SDL_SaveBMP(s, path);
    SDL_DestroySurface(s);
}

static void bands_upload(bool twice)
{
    for (int b = 0; b < BANDS; b++) {
        if (!g_stale[twice][b]) continue;
        int y = b * BAND;
        for (; b < BANDS && g_stale[twice][b]; b++) g_stale[twice][b] = false;
        SDL_Rect q = {0, y, LOM_SCREEN_W, b * BAND - y};
        if (!twice) {
            SDL_UpdateTexture(G.tex, &q, g_last[y], sizeof g_last[0]);
            continue;
        }
        lom_xbr2x(g_last[0], g_xbr[0], 0, y, LOM_SCREEN_W, y + q.h);
        SDL_Rect q2 = {0, y * 2, LOM_SCREEN_W * 2, q.h * 2};
        SDL_UpdateTexture(G.tex2x, &q2, g_xbr[y * 2], sizeof g_xbr[0]);
    }
}

/* game/src/engine/481610_time_set_view_481610.cpp */
extern int lom_view_mode(void);

/* The idle map changes a few sprites every 66 ms. G.old is the map before the last step; it fades out over the next one. */
enum { FADE_MAX_PIXELS = 20000, CURSOR = 72 };
static struct {
    uint64_t start, length, step, drawn;
    float x0, y0, x1, y1; /* where the cursor was since the step; not faded */
} F;

static void fade_cursor(bool reset)
{
    float x, y;
    SDL_GetMouseState(&x, &y);
    SDL_RenderCoordinatesFromWindow(G.ren, x, y, &x, &y);
    if (reset) F.x0 = F.x1 = x, F.y0 = F.y1 = y;
    F.x0 = SDL_min(F.x0, x), F.x1 = SDL_max(F.x1, x);
    F.y0 = SDL_min(F.y0, y), F.y1 = SDL_max(F.y1, y);
}

static bool fog_on(void)
{
    enum { MAP = 2, BATTLE = 3 };
    int mode = lom_view_mode();
    return (mode == MAP || mode == BATTLE) && G.f.full < 0;
}

static void draw_map(void)
{
    int image = lom_hud_image();
    float zoom = lom_ui_map_zoom();
    float vw = LOM_SCREEN_W / zoom, vh = LOM_SCREEN_H / zoom;
    SDL_FRect view = {(LOM_SCREEN_W - vw) / 2, (LOM_SCREEN_H - vh) / 2, vw, vh};
    SDL_FRect mist = {view.x / LOM_FOG_CELL, view.y / LOM_FOG_CELL, vw / LOM_FOG_CELL, vh / LOM_FOG_CELL};
    if (zoom > 1 && image != LOM_IMAGE_PIXEL) image = LOM_IMAGE_XBR;
    SDL_Texture *t = G.tex;
    if (image == LOM_IMAGE_XBR) {
        bands_upload(true);
        t = G.tex2x;
        view = (SDL_FRect){view.x * 2, view.y * 2, view.w * 2, view.h * 2};
    } else {
        bands_upload(false);
        bool nearest = image < 0 ? G.nearest : image == LOM_IMAGE_PIXEL;
        SDL_SetTextureScaleMode(G.tex, nearest ? SDL_SCALEMODE_NEAREST : SDL_SCALEMODE_LINEAR);
    }
    SDL_RenderClear(G.ren);
    if (fog_on()) SDL_RenderTexture(G.ren, G.fog, &mist, NULL);
    SDL_SetTextureBlendMode(t, fog_on() ? SDL_BLENDMODE_ADD : SDL_BLENDMODE_NONE);
    SDL_RenderTexture(G.ren, t, &view, NULL);
}

/* Before the new frame is uploaded. changed: map pixels that differ, without the cursor */
static void fade_step(int changed)
{
    uint64_t now = SDL_GetTicksNS();
    if (!changed) return;
    uint64_t gap = now - F.step;
    F.step = now;
    F.length = 0;
    if (lom_view_mode() != 2 || changed > FADE_MAX_PIXELS || gap < 40000000 || gap > 120000000 || lom_tape_mode() != LOM_TAPE_OFF) return;
    SDL_SetRenderTarget(G.ren, G.old);
    draw_map();
    SDL_SetRenderTarget(G.ren, NULL);
    F.start = now;
    F.length = gap;
    fade_cursor(true);
}

static void draw_fade(void)
{
    uint64_t now = SDL_GetTicksNS();
    F.drawn = now;
    if (!F.length) return;
    if (now - F.start >= F.length) {
        F.length = 0;
        return;
    }
    SDL_SetTextureAlphaModFloat(G.old, 1 - (float)(now - F.start) / (float)F.length);
    float l = SDL_clamp(F.x0 - CURSOR, 0, LOM_SCREEN_W), r = SDL_clamp(F.x1 + CURSOR, 0, LOM_SCREEN_W);
    float u = SDL_clamp(F.y0 - CURSOR, 0, LOM_SCREEN_H), d = SDL_clamp(F.y1 + CURSOR, 0, LOM_SCREEN_H);
    SDL_FRect q[4] = {{0, 0, LOM_SCREEN_W, u}, {0, d, LOM_SCREEN_W, LOM_SCREEN_H - d}, {0, u, l, d - u}, {r, u, LOM_SCREEN_W - r, d - u}};
    for (int i = 0; i < 4; i++)
        if (q[i].w > 0 && q[i].h > 0) SDL_RenderTexture(G.ren, G.old, &q[i], &q[i]);
}

/* Beside a whole screen: its mirror image, too blurred to be read, darker towards the edge */
static void draw_sides(void)
{
    const lom_ui_rect *c = &G.f.centre;
    const float w = LOM_SCREEN_H * 4 / 3.0f, gap = (LOM_SCREEN_W - w) / 2, h = LOM_SCREEN_H;
    const float cut = gap * 640 * 2 / w;
    SDL_Texture *target = SDL_GetRenderTarget(G.ren);
    SDL_SetRenderDrawColor(G.ren, 0, 0, 0, 255);
    SDL_RenderFillRect(G.ren, NULL);
    for (int right = 0; right < 2; right++) {
        SDL_FRect s = {right ? (float)(c->r + 1) * 2 - cut : (float)c->l * 2, (float)c->t * 2, cut, 960};
        SDL_FRect d = {right ? LOM_SCREEN_W - gap : 0, 0, gap, h}, edge = {right ? LOM_SCREEN_W - gap * 0.45f : 0, 0, gap * 0.45f, h};
        for (int i = 0; i < 4; i++) { /* halved each time, so that every pixel counts */
            SDL_FRect whole = {0, 0, (float)(128 >> i), (float)(512 >> i)}, from = {0, 0, whole.w * 2, whole.h * 2};
            SDL_SetRenderTarget(G.ren, G.blur[i]);
            SDL_RenderTexture(G.ren, i ? G.blur[i - 1] : G.ui, i ? &from : &s, &whole);
        }
        SDL_SetRenderTarget(G.ren, target);
        SDL_RenderTextureRotated(G.ren, G.blur[3], NULL, &d, 0, NULL, SDL_FLIP_HORIZONTAL);
        const float in = right ? d.x : gap, out = right ? d.x + gap * 0.55f : gap * 0.45f;
        const SDL_FColor near = {0, 0, 0, 0.35f}, far = {0, 0, 0, 1};
        const SDL_Vertex v[4] = {{{in, 0}, near}, {{out, 0}, far}, {{out, h}, far}, {{in, h}, near}};
        const int at[6] = {0, 1, 2, 0, 2, 3};
        SDL_SetRenderDrawBlendMode(G.ren, SDL_BLENDMODE_BLEND);
        SDL_RenderGeometry(G.ren, NULL, v, 4, at, 6);
        SDL_RenderFillRect(G.ren, &edge);
    }
}

static void draw(void)
{
    static SDL_Texture *full; /* the dump is always full size, whatever the window */
    if (getenv("LOM_DUMP_PRESENT")) {
        if (!full) full = SDL_CreateTexture(G.ren, SDL_PIXELFORMAT_XRGB8888, SDL_TEXTUREACCESS_TARGET, LOM_SCREEN_W, LOM_SCREEN_H);
        SDL_SetRenderTarget(G.ren, full);
    }
    draw_map();
    draw_fade();
    for (int i = 0; i < G.f.n; i++) {
        const lom_ui_rect *q = &G.f.src[i];
        SDL_FRect s = {(float)q->l * 2, (float)q->t * 2, (float)(q->r - q->l + 1) * 2, (float)(q->b - q->t + 1) * 2};
        SDL_FRect d = {G.f.dst[i][0], G.f.dst[i][1], G.f.dst[i][2], G.f.dst[i][3]};
        if (i == G.f.full) draw_sides();
        if (i == G.f.panel) {
            SDL_FRect strip = {G.f.panel_dst[0], G.f.panel_dst[1], G.f.panel_dst[2], G.f.panel_dst[3]};
            SDL_RenderTexture(G.ren, G.panel, NULL, &strip);
        }
        if (G.f.panel < 0 || i < G.f.panel || i >= G.f.panel + LOM_PANEL_PARTS) SDL_RenderTexture(G.ren, G.ui, &s, &d);
    }
    const lom_gfx_observer *obs = lom_gfx_obs();
    if (obs->on_draw) obs->on_draw(obs->user, G.ren);
    lom_hud_draw(G.ren);
    dump_present();
    if (full) {
        SDL_SetRenderTarget(G.ren, NULL);
        SDL_RenderTexture(G.ren, full, NULL, NULL);
    }
    SDL_RenderPresent(G.ren);
}

void lom_dump_shown(const char *name)
{
    dump_name = name;
    if (G.ren && getenv("LOM_DUMP_PRESENT")) draw();
    dump_name = NULL;
}

void lom_redraw(void)
{
    if (G.ren) draw();
}

/* LOM_FPS=1: one log line every 60 frames */
static void fps_note(uint64_t t0, uint64_t t1, uint64_t t2)
{
    static int on = -1, n;
    static uint64_t last, start, compose, show, worst;
    if (on < 0) on = getenv("LOM_FPS") != NULL;
    if (!on) return;
    if (last && t0 - last > worst) worst = t0 - last;
    if (last && t0 - last > 150000000) lom_log(LOM_LOG_WARN, "GAP view=%d from=%.0fms for=%.0fms", lom_view_mode(), last / 1e6, (t0 - last) / 1e6);
    if (!n) start = last ? last : t0;
    last = t0;
    compose += t1 - t0;
    show += t2 - t1;
    if (++n < 60) return;
    lom_log(LOM_LOG_WARN, "FPS %s view=%d fps=%.1f worst=%.1fms compose=%.1fms draw=%.1fms", SDL_GetRendererName(G.ren), lom_view_mode(),
            n * 1e9 / (double)(t0 - start), worst / 1e6, compose / 6e7, show / 6e7);
    n = 0;
    compose = show = worst = 0;
}

/* From the message loop: the frames between two steps of the map */
void lom_fade_tick(void)
{
    uint64_t t0 = SDL_GetTicksNS();
    if (!G.ren || !F.length || t0 - F.drawn < 15000000) return;
    draw();
    fps_note(t0, t0, SDL_GetTicksNS());
}

int lom_present(lom_surface *f)
{
    int w, h;
    uint64_t t0 = SDL_GetTicksNS();
    if (!f) return LOM_E_ARG;
    lom_surface_size(f, &w, &h);
    if (lom_surface_format(f) != LOM_PIX_RGB565 || w != LOM_SCREEN_W || h != LOM_SCREEN_H) return LOM_E_ARG;
    if (!G.ren) return LOM_E_FAIL;
    const lom_gfx_observer *obs = lom_gfx_obs();
    if (obs->on_frame) obs->on_frame(obs->user, lom_surface_pixels(f), lom_surface_pitch(f), lom_surface_format(f));
    const void *show = lom_surface_pixels(f);
    int show_pitch = lom_surface_pitch(f);
    if (obs->present_frame) show = obs->present_frame(obs->user, show, show_pitch, &show_pitch);
    static uint16_t frame[LOM_SCREEN_H][LOM_SCREEN_W];
    for (int y = 0; y < LOM_SCREEN_H; y++) memcpy(frame[y], (const char *)show + y * show_pitch, sizeof frame[y]);
    static uint16_t base[LOM_SCREEN_H][LOM_SCREEN_W];
    lom_ui_compose(frame[0], base[0], g_ui[0], &G.f);
    static bool moved = true, first = true;
    if (!first) {
        fade_cursor(false);
        float z = lom_ui_map_zoom(), cx = LOM_SCREEN_W / 2.0f, cy = LOM_SCREEN_H / 2.0f;
        int l = (int)((F.x0 - CURSOR - cx) / z + cx), r = (int)((F.x1 + CURSOR - cx) / z + cx);
        int u = (int)((F.y0 - CURSOR - cy) / z + cy), d = (int)((F.y1 + CURSOR - cy) / z + cy);
        int changed = 0;
        for (int y = 0; y < LOM_SCREEN_H && changed <= FADE_MAX_PIXELS; y++)
            if (memcmp(g_last[y], base[y], sizeof base[y]))
                for (int x = 0; x < LOM_SCREEN_W; x++) changed += g_last[y][x] != base[y][x] && !(y >= u && y < d && x >= l && x < r);
        fade_step(changed);
    }
    for (int y = 0; y < LOM_SCREEN_H; y++)
        if (first || memcmp(g_last[y], base[y], sizeof base[y])) {
            memcpy(g_last[y], base[y], sizeof base[y]);
            lom_fog_row(base[y], y);
            moved = true;
            bands_mark(y - 2, y + 2); /* the filter looks two rows around */
        }
    first = false;
    if (moved && fog_on()) {
        static uint32_t fog[LOM_FOG_H][LOM_FOG_W];
        lom_fog_build(fog);
        SDL_UpdateTexture(G.fog, NULL, fog, sizeof fog[0]);
        moved = false;
    }
    if (G.f.panel_y0 <= G.f.panel_y1) {
        SDL_Rect q = {0, G.f.panel_y0 * 2, LOM_PANEL_W * 2, (G.f.panel_y1 - G.f.panel_y0 + 1) * 2};
        SDL_UpdateTexture(G.panel, &q, G.f.panel_px[q.y], sizeof G.f.panel_px[0]);
    }
    for (int i = 0; i < G.f.n; i++) {
        if (G.f.y0[i] > G.f.y1[i]) continue;
        SDL_Rect q = {G.f.src[i].l * 2, G.f.y0[i] * 2, (G.f.src[i].r - G.f.src[i].l + 1) * 2, (G.f.y1[i] - G.f.y0[i] + 1) * 2};
        SDL_UpdateTexture(G.ui, &q, &g_ui[q.y][q.x], sizeof g_ui[0]);
    }
    uint64_t t1 = SDL_GetTicksNS();
    draw();
    fps_note(t0, t1, SDL_GetTicksNS());
    G.frames++;
    lom_core_frame_done();
    if (lom_tape_mode() != LOM_TAPE_OFF) lom_frame_digest((uint32_t)G.frames, lom_surface_hash(f));
    return LOM_OK;
}
