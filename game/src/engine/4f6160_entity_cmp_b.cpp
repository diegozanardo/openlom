#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
int __cdecl entity_cmp_b(const void *a, const void *b)
{
    Entity *x = *(Entity **)a;
    Entity *y = *(Entity **)b;
    float d = *(float *)&x->f08 - *(float *)&y->f08;
    if (d < 0.0f)
        return -1;
    if (d > 0.0f)
        return 1;
    return 0;
}
