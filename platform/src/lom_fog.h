#pragma once
#include "lom_screen.h"
#include <stdint.h>

/* Mist where the map or the battlefield has nothing. The map is added to it, so it must be black there. */
enum { LOM_FOG_CELL = 8, LOM_FOG_W = LOM_SCREEN_W / LOM_FOG_CELL, LOM_FOG_H = LOM_SCREEN_H / LOM_FOG_CELL };
void lom_fog_row(const uint16_t *row, int y);
void lom_fog_build(uint32_t (*out)[LOM_FOG_W]);
