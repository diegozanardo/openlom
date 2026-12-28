#pragma once
#include "lom_ui_scale.h"

extern const unsigned char lom_font_alegreya[], lom_font_copperplate[];

/* Letters of the dialogs, drawn from outlines at twice the size of the game. Colour times opacity, ARGB. */
extern uint32_t lom_text_px[LOM_SCREEN_H * 2][LOM_SCREEN_W * 2];
extern bool lom_text_row[LOM_SCREEN_H]; /* rows with letters that changed since they were last shown */

void lom_text_begin(void *pixels, int pitch, const lom_ui_rect *dirty, int n);
void lom_text_again(void); /* letters are kept from here on: the first pass only measures the opacity of the dialogs */
void lom_text_end(void);

/* A picture of letters over a pixel c with opacity o. */
static inline uint32_t lom_text_over(uint32_t t, uint32_t c, uint32_t o)
{
    uint32_t a = t >> 24;
    if (!a) return o << 24 | (c & 0xffffff);
    uint32_t under = (255 - a) * o / 255, all = a + under, out = all << 24;
    for (int s = 0; s < 24; s += 8) {
        uint32_t v = (((t >> s) & 255) * 255 + ((c >> s) & 255) * under) / all;
        out |= (v > 255 ? 255 : v) << s;
    }
    return out;
}
