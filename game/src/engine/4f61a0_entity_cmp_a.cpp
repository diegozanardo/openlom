#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
int __cdecl entity_cmp_a(const void *a, const void *b)
{
    Entity *x = *(Entity **)a;
    Entity *y = *(Entity **)b;
    int rx = g_state.map.fn_455c60(x);
    int ry = g_state.map.fn_455c60(y);
    if (rx < ry)
        return -1;
    if (rx > ry)
        return 1;
    unsigned fl;
    g_state.map.get_flagword(&fl, x->location);
    if ((fl & 0x800000) && x->class_id != 0)
        return -1;
    g_state.map.get_flagword(&fl, y->location);
    if ((fl & 0x800000) && y->class_id != 0)
        return 1;
    float d = *(float *)&x->f08 - *(float *)&y->f08;
    if (d < 0.0f)
        return -1;
    if (d > 0.0f)
        return 1;
    return 0;
}
