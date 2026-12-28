#include "lom_platform.h"
#include "lom_internal.h"
#include "lom_hud.h"
#include <stdio.h>
#include <string.h>

enum { ROW_BATTLE, ROW_MAP, ROW_ZOOM, ROW_IMAGE, ROW_SCREEN, ROWS };
enum { MAX_OPTS = 3 };
enum { HUD_SCALE = LOM_SCREEN_H >= 960 ? LOM_SCREEN_H / 480 : 1, PANEL_W = 380, PANEL_H = 172, PANEL_X = (LOM_SCREEN_W / HUD_SCALE - PANEL_W) / 2, PANEL_Y = (LOM_SCREEN_H / HUD_SCALE - PANEL_H) / 2, ROW_Y = PANEL_Y + 36, ROW_H = 20, OPT_X = PANEL_X + 100, OPT_W = 90 };

static const struct {
    const char *key, *label, *opts[MAX_OPTS];
} rows[ROWS] = {
    {"battle", "Batalha", {"original", "rapida", "turbo"}},
    {"map", "Mapa", {"perto", "medio", "longe"}},
    {"zoom", "Zoom luta", {"original", "longe", "mais longe"}},
    {"image", "Imagem", {"pixel", "suave", "pixel art"}},
    {"screen", "Tela", {"janela 1x", "janela 2x", "cheia"}},
};
static const int battle_ms[MAX_OPTS] = {121, 66, 16};
static const float map_zoom[MAX_OPTS] = {1.5f, 1.25f, 1};
static const float zoom_scale[MAX_OPTS] = {.15f, .12f, .10f};

static struct {
    SDL_Window *win;
    int value[ROWS]; /* -1: never chosen */
    int row;
    bool open, loaded, applied, cursor_was_visible;
    uint32_t eaten;
} H = {.value = {-1, -1, -1, -1, -1}};

/* game/src/engine/481610_time_set_view_481610.cpp */
extern int lom_battle_ms(void);
extern void lom_battle_set_ms(int ms);
extern void lom_battle_set_scale(float scale, int now);

/* Called once the start-up scripts have filled the view table, before the first map or battle uses it. */
void lom_hud_apply(void)
{
    if (H.applied) return;
    H.applied = true;
    if (H.value[ROW_BATTLE] >= 0) lom_battle_set_ms(battle_ms[H.value[ROW_BATTLE]]);
    if (H.value[ROW_ZOOM] >= 0) lom_battle_set_scale(zoom_scale[H.value[ROW_ZOOM]], 0);
}

/* The Options menu changes the battle speed too, so the panel shows what the game has. */
static int shown(int row)
{
    if (row == ROW_BATTLE && H.applied) {
        for (int i = 0; i < MAX_OPTS; i++)
            if (battle_ms[i] == lom_battle_ms()) return i;
        return -1;
    }
    return H.value[row] < 0 && row != ROW_SCREEN ? 0 : H.value[row];
}

float lom_hud_map_zoom(void) { return map_zoom[shown(ROW_MAP)]; }

int lom_hud_image(void) { return H.value[ROW_IMAGE]; }

static void apply_screen(void)
{
    int v = H.value[ROW_SCREEN];
    if (v < 0) return;
    SDL_SetWindowFullscreen(H.win, v == 2);
    if (v == 2) return;
    SDL_SyncWindow(H.win);
    SDL_RestoreWindow(H.win); /* a maximized window ignores a new size */
    SDL_SyncWindow(H.win);
    SDL_SetWindowBordered(H.win, true);
    SDL_SetWindowResizable(H.win, true);
    SDL_SetWindowSize(H.win, LOM_SCREEN_W * (v + 1), LOM_SCREEN_H * (v + 1));
}

void lom_hud_load(SDL_Window *win)
{
    H.win = win;
    if (!H.loaded) {
        char path[4096], line[64], key[16];
        int v;
        H.loaded = true;
        FILE *f = lom_path_resolve_mode("hud.cfg", "r", path, sizeof path) == LOM_OK ? fopen(path, "r") : NULL;
        while (f && fgets(line, sizeof line, f))
            if (sscanf(line, "%15[a-z]=%d", key, &v) == 2 && v >= 0 && v < MAX_OPTS)
                for (int r = 0; r < ROWS; r++)
                    if (!strcmp(key, rows[r].key)) H.value[r] = v;
        if (f) fclose(f);
    }
    apply_screen();
}

static void save(void)
{
    char path[4096];
    FILE *f = lom_path_resolve_mode("hud.cfg", "w", path, sizeof path) == LOM_OK ? fopen(path, "w") : NULL;
    if (!f) {
        lom_log(LOM_LOG_WARN, "hud: cannot write hud.cfg");
        return;
    }
    for (int r = 0; r < ROWS; r++)
        if (H.value[r] >= 0) fprintf(f, "%s=%d\n", rows[r].key, H.value[r]);
    fclose(f);
}

static void choose(int row, int v)
{
    H.row = row;
    H.value[row] = v;
    if (H.applied && row == ROW_BATTLE) lom_battle_set_ms(battle_ms[v]);
    if (H.applied && row == ROW_ZOOM) lom_battle_set_scale(zoom_scale[v], 1);
    if (row == ROW_SCREEN) apply_screen();
    save();
}

static void toggle(void)
{
    H.open = !H.open;
    if (H.open) {
        H.cursor_was_visible = SDL_CursorVisible();
        SDL_ShowCursor();
    } else if (!H.cursor_was_visible) {
        SDL_HideCursor();
    }
}

static void click(int x, int y)
{
    if (x < PANEL_X || x >= PANEL_X + PANEL_W || y < PANEL_Y || y >= PANEL_Y + PANEL_H) {
        toggle();
        return;
    }
    if (x < OPT_X || y < ROW_Y) return;
    int row = (y - ROW_Y) / ROW_H, v = (x - OPT_X) / OPT_W;
    if (row < ROWS && v < MAX_OPTS) choose(row, v);
}

static void key(SDL_Scancode sc)
{
    int v = shown(H.row) < 0 ? 0 : shown(H.row);
    switch (sc) {
    case SDL_SCANCODE_ESCAPE: toggle(); break;
    case SDL_SCANCODE_UP: H.row = (H.row + ROWS - 1) % ROWS; break;
    case SDL_SCANCODE_DOWN: H.row = (H.row + 1) % ROWS; break;
    case SDL_SCANCODE_LEFT: choose(H.row, (v + MAX_OPTS - 1) % MAX_OPTS); break;
    case SDL_SCANCODE_RIGHT: choose(H.row, (v + 1) % MAX_OPTS); break;
    default: break;
    }
}

/* True when the event was for the panel and the game must not see it. x, y: 640x480 position for mouse events. */
bool lom_hud_event(const SDL_Event *e, int x, int y)
{
    if (!H.win || lom_tape_mode() != LOM_TAPE_OFF) return false;
    if (e->type == SDL_EVENT_KEY_DOWN && e->key.scancode == SDL_SCANCODE_F10) {
        if (!e->key.repeat) toggle();
        lom_redraw();
        return true;
    }
    if (e->type == SDL_EVENT_KEY_UP && e->key.scancode == SDL_SCANCODE_F10) return true;
    if (e->type == SDL_EVENT_MOUSE_BUTTON_UP && (H.eaten & SDL_BUTTON_MASK(e->button.button))) {
        H.eaten &= ~SDL_BUTTON_MASK(e->button.button);
        return true;
    }
    if (!H.open) return false;
    switch (e->type) {
    case SDL_EVENT_KEY_DOWN: key(e->key.scancode); break;
    case SDL_EVENT_MOUSE_BUTTON_DOWN:
        H.eaten |= SDL_BUTTON_MASK(e->button.button);
        click(x / HUD_SCALE, y / HUD_SCALE);
        break;
    case SDL_EVENT_MOUSE_MOTION:
    case SDL_EVENT_TEXT_INPUT: return true;
    default: return false;
    }
    lom_redraw();
    return true;
}

bool lom_hud_is_open(void) { return H.open; }

void lom_hud_draw(SDL_Renderer *ren)
{
    if (!H.open) return;
    SDL_SetRenderScale(ren, HUD_SCALE, HUD_SCALE);
    SDL_FRect box = {PANEL_X, PANEL_Y, PANEL_W, PANEL_H};
    SDL_SetRenderDrawBlendMode(ren, SDL_BLENDMODE_BLEND);
    SDL_SetRenderDrawColor(ren, 12, 14, 10, 225);
    SDL_RenderFillRect(ren, &box);
    SDL_SetRenderDrawColor(ren, 196, 164, 60, 255);
    SDL_RenderRect(ren, &box);
    SDL_RenderDebugText(ren, PANEL_X + 12, PANEL_Y + 12, "openlom");
    for (int r = 0; r < ROWS; r++) {
        float y = (float)(ROW_Y + r * ROW_H);
        int cur = shown(r);
        SDL_SetRenderDrawColor(ren, 235, 225, 190, 255);
        if (r == H.row) SDL_RenderDebugText(ren, PANEL_X + 12, y + 6, ">");
        SDL_RenderDebugText(ren, PANEL_X + 24, y + 6, rows[r].label);
        for (int i = 0; i < MAX_OPTS; i++) {
            SDL_FRect o = {(float)(OPT_X + i * OPT_W), y + 1, OPT_W - 4, ROW_H - 2};
            SDL_SetRenderDrawColor(ren, 196, 164, 60, 255);
            if (i == cur) {
                SDL_RenderFillRect(ren, &o);
                SDL_SetRenderDrawColor(ren, 12, 14, 10, 255);
            }
            SDL_RenderDebugText(ren, o.x + 6, y + 6, rows[r].opts[i]);
        }
    }
    SDL_SetRenderDrawColor(ren, 150, 145, 120, 255);
    SDL_RenderDebugText(ren, PANEL_X + 12, PANEL_Y + PANEL_H - 18, "setas ou mouse    F10 ou Esc: fechar");
    SDL_SetRenderDrawColor(ren, 0, 0, 0, 255);
    SDL_SetRenderScale(ren, 1, 1);
}
