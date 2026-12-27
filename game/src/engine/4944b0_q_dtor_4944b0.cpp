#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
G6Q::~G6Q()
{
    g_58341c -= 0x1c14;
    if (p != 0 && (fl & 1) != 0)
        lom_delete(p);
}
