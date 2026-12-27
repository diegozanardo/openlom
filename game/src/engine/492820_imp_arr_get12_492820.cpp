#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
void *G6ImpArr::f492820(int i)
{
    G6Imp *s = f491c20(i);
    if (s == 0)
        return 0;
    if (s->kind != 12)
        return 0;
    return s->p;
}
