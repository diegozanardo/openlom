#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
int G6ImpArr::f4926e0(int x, int y)
{
    int i = f491c70();
    G6Imp *s = f491c20(i);
    if (s == 0)
        return -1;
    G6Pl16 *q = new G6Pl16(x, y);
    s->p = q;
    if (q == 0)
        return -1;
    lom_cst(8, &(s->kind),  (16));
    return i;
}
