#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
int G6ImpArr::f491c70()
{
    for (int i = 0; i < cnt; i++) {
        if (p[i].kind == 0)
            return i;
    }
    return -1;
}
