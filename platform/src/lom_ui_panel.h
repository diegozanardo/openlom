#pragma once
#include "lom_ui_scale.h"

/* The 640 pixel panel is cut in three, spread over the screen, and the two gaps are filled with the stone of its own picture. */
enum { LOM_PANEL_GAP = (LOM_PANEL_W - 640) / 2 };
bool lom_panel_is(const lom_ui_rect *r);
/* over: the dialogs above the panel. The panel under them stays as it was last seen. */
void lom_panel_compose(const lom_ui_rect *panel, const lom_ui_rect *over, int n, const uint16_t (*shown)[LOM_SCREEN_W],
                       const uint16_t (*colour)[LOM_SCREEN_W], const uint8_t (*mask)[LOM_SCREEN_W], lom_ui_frame *out);
/* Is there stone at this pixel of the wide panel? */
bool lom_panel_solid(int x, int y);
