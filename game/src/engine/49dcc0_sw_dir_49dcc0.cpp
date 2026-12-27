#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
int G6Sw::f49dcc0(int v)
{
    lom_cst(8, &(a8),  ((v + g_5aec3c) % 8));
    return f49dc60((a8 + 1) & 7, 8);
}
