#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
int G6Sc::f493960(int *r, int px, int py)
{
    G6Imp *s = g_5a7b50.f491c20(id);
    if (s == 0)
        return 0;
    if (s->f491910((G5Rect *)r, px, py) == 0)
        return 0;
    r[0] = r[0] < px + x ? px + x : r[0];
    r[1] = r[1] < py + y ? py + y : r[1];
    r[2] = r[2] < px + w + x - 1 ? r[2] : px + w + x - 1;
    r[3] = r[3] < py + h + y - 1 ? r[3] : py + h + y - 1;
    return 1;
}
