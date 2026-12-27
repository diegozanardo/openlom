#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
#include "../../include/lom/lp64.h"
int G6ImpArr::f4924a0(lom_iptr a)
{
    int i = f491c70();
    G6Imp *s = f491c20(i);
    if (s == 0)
        return -1;
    G6Pq *q = new G6Pq(a);
    s->p = q;
    if (q == 0)
        return -1;
    lom_cst(8, &(s->kind),  (14));
    return i;
}
