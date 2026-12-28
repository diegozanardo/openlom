#ifndef LOM_HUD_H
#define LOM_HUD_H

#include <SDL3/SDL.h>
#include <stdint.h>

enum { LOM_IMAGE_PIXEL, LOM_IMAGE_SMOOTH, LOM_IMAGE_XBR };

void lom_hud_load(SDL_Window *win);
int lom_hud_image(void);
bool lom_hud_event(const SDL_Event *e, int x, int y);
bool lom_hud_is_open(void);
float lom_hud_map_zoom(void);
void lom_hud_draw(SDL_Renderer *ren);

/* Enlarges x0 <= x < x1, y0 <= y < y1 of a frame into the same place of a frame twice the size. */
void lom_xbr2x(const uint16_t *src, uint16_t *dst, int x0, int y0, int x1, int y1);

void lom_redraw(void);

#endif
