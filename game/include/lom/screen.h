#pragma once
#include "../../../platform/include/lom_screen.h"
#define LOM_MAP_H LOM_SCREEN_H
#define LOM_UI_X ((LOM_SCREEN_W - 640) / 2)
#define LOM_UI_Y ((LOM_SCREEN_H - 480) / 2)
/* Scripts lay the interface out on 640x480: the panels and what sits just above them keep their distance to the bottom edge, the rest is centred. Panel height is not always known here. */
/* -1 asks for the centre; from -16 down it is a place left of or above the 640x480 screen */
static inline int lom_ui_x(int x) { return x < 0 && x > -16 ? x : x + LOM_UI_X; }
static inline int lom_ui_y(int y, int h) { return y < 0 && y > -16 ? y : y > 0 && (y >= 300 || y + h >= 478) ? y + LOM_SCREEN_H - 480 : y + LOM_UI_Y; }
