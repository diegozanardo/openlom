#pragma once
#include "lom_screen.h"
#include <stdbool.h>
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
typedef struct { int l, t, r, b; } lom_ui_rect; /* inclusive */
/* Open dialogs in game pixels, bottom of the stack first. */
void lom_ui_set(const lom_ui_rect *r, int n);
/* The label of a control, or NULL. It is no dialog, the game draws it on the frame. Call it before set. */
void lom_ui_tip(const lom_ui_rect *r);
/* Whether r, the label of a control at x, y, is whole on the screen once enlarged with its dialog. */
bool lom_ui_fits(int x, int y, const lom_ui_rect *r);
/* The dialogs are painted twice, over a key colour and, after again, over the map. The difference gives their opacity. */
void lom_ui_begin(void *pixels, int pitch, const lom_ui_rect *dirty, int n);
void lom_ui_again(void);
/* What is being drawn now, when it is more than begin was told: call it before again and before end. */
void lom_text_area(const lom_ui_rect *r, int n);
void lom_ui_end(void);
/* Around a control the game draws on the frame outside of a redraw: it is dialog, not map. */
void lom_ui_control_begin(void *pixels, int pitch, lom_ui_rect r);
void lom_ui_control_end(void);
enum { LOM_UI_MAX = 32 };
enum { LOM_PANEL_H = 175, LOM_PANEL_W = LOM_SCREEN_W / (LOM_SCREEN_H >= 1080 ? LOM_SCREEN_H / 540 : 1) }; /* wide panel, game pixels */
/* Columns where the 640 pixel panel is cut in three. No control crosses them: the name ends at 131, but below it, in the
   last LOM_PANEL_LOW rows, the first army starts at 129. Upper left, middle and right parts, then the lower ones. */
enum { LOM_PANEL_CUT1 = 133, LOM_PANEL_CUT1_LOW = 122, LOM_PANEL_CUT2 = 513, LOM_PANEL_LOW = 61, LOM_PANEL_PARTS = 6 };
typedef struct {
    int n, full; /* full: lowest dialog of a whole 640x480 screen, or -1 */
    lom_ui_rect src[LOM_UI_MAX];
    float dst[LOM_UI_MAX][4];          /* l, t, w, h */
    int y0[LOM_UI_MAX], y1[LOM_UI_MAX]; /* rows of src that changed, y0 > y1 when none did */
    lom_ui_rect centre; /* where the game puts it */
    int panel; /* first of the LOM_PANEL_PARTS parts of the panel, or -1. They are shown as one picture instead. */
    int panel_y0, panel_y1; /* rows that changed */
    float panel_dst[4];
    uint32_t panel_px[LOM_PANEL_H * 2][LOM_PANEL_W * 2]; /* ARGB */
} lom_ui_frame;
/* Splits a frame: base gets the map without the dialogs, ui the dialogs as ARGB at twice the size. */
void lom_ui_compose(const uint16_t *frame, uint16_t *base, uint32_t *ui, lom_ui_frame *out);
/* A video fills r: it is shown like a full dialog until the next lom_ui_set. */
void lom_ui_video(const lom_ui_rect *r);
/* Screen position to game position. */
void lom_ui_unmap(int *x, int *y);
/* Game position to screen position. */
void lom_ui_map(int *x, int *y);
/* Enlargement of the world map or the faith table, 1 in a battle. The part around the centre of the frame is shown. */
float lom_ui_map_zoom(void);
/* Turns the last game position of the mouse back into its screen position, for scrolling at the edges. */
void lom_ui_edge(int *x, int *y);
#ifdef __cplusplus
}
#endif
