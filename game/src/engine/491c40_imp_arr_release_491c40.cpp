#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
int G6ImpArr::f491c40(int i)
{
    if (i >= 0 && i < cnt && p != 0) {
        p[i].f491680();
        return 1;
    }
    return 0;
}
