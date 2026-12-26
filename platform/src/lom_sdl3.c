#include "lom_platform.h"
#include "lom_internal.h"
#include <SDL3/SDL.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static struct {
    SDL_Window *win;
    SDL_Renderer *ren;
    SDL_Texture *tex;
    bool init, nearest;
    uint64_t frames;
} G;

static void gfx_drop(void)
{
    if (G.tex) SDL_DestroyTexture(G.tex);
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
    if (!G.tex) {
        gfx_drop();
        return LOM_E_FAIL;
    }
    SDL_SetTextureScaleMode(G.tex, nearest ? SDL_SCALEMODE_NEAREST : SDL_SCALEMODE_LINEAR);
    lom_window_set_presenter(true);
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

int lom_present(lom_surface *f)
{
    int w, h;
    if (!f) return LOM_E_ARG;
    lom_surface_size(f, &w, &h);
    if (lom_surface_format(f) != LOM_PIX_RGB565 || w != LOM_SCREEN_W || h != LOM_SCREEN_H) return LOM_E_ARG;
    if (!G.ren) return LOM_E_FAIL;
    const lom_gfx_observer *obs = lom_gfx_obs();
    if (obs->on_frame) obs->on_frame(obs->user, lom_surface_pixels(f), lom_surface_pitch(f), lom_surface_format(f));
    const void *show = lom_surface_pixels(f);
    int show_pitch = lom_surface_pitch(f);
    if (obs->present_frame) show = obs->present_frame(obs->user, show, show_pitch, &show_pitch);
    SDL_UpdateTexture(G.tex, NULL, show, show_pitch);
    SDL_RenderClear(G.ren);
    SDL_RenderTexture(G.ren, G.tex, NULL, NULL);
    if (obs->on_draw) obs->on_draw(obs->user, G.ren);
    SDL_RenderPresent(G.ren);
    G.frames++;
    lom_core_frame_done();
    if (lom_tape_mode() != LOM_TAPE_OFF) lom_frame_digest((uint32_t)G.frames, lom_surface_hash(f));
    return LOM_OK;
}
