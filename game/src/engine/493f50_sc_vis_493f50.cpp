#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
int G6Sd::f493f50(int *r, int px, int py)
{
    G6Imp *s = g_5a7b50.f491c20(id);
    if (s == 0)
        return 0;
    return s->f491910((G5Rect *)r, px, py);
}
