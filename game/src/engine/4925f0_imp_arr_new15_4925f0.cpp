#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers_imports.h"
int G6ImpArr::f4925f0(int a, G6R r)
{
    int i = f491c70();
    G6Imp *s = f491c20(i);
    if (s != 0) {
        G6Pr *q = new G6Pr(a, r);
        s->p = q;
        if (q != 0) {
            lom_cst(8, &(s->kind),  (15));
            return i;
        }
    }
    return -1;
}
