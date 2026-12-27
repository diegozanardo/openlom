#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers_imports.h"
#include "../../include/lom/lp64.h"
int G6ImpArr::f492ee0(int a, int b)
{
    int i = f491c70();
    G6Imp *s = f491c20(i);
    if (s == 0)
        return -1;
    void *k = f492db0(a);
    if (k == 0)
        return -1;
    void *k2 = f492760(b);
    if (k2 == 0)
        return -1;
    G6Pl3 *q = new G6Pl3(LOM_P2I(k), LOM_P2I(k2), 0, 0);
    s->p = q;
    if (q == 0)
        return -1;
    lom_cst(8, &(s->kind),  (3));
    return i;
}
