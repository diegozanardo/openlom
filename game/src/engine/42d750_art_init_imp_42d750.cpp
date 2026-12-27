#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/game/items/artifacts.h"
void G1DImp::f42d750(int id, int a, int t)
{
    lom_cst(8, &(w8),  (id));
    G1DDef *d = g_5cd334.f42e130(id);
    if (id == -1)
        f42d720();
    if (d == 0) {
        f42d4f0();
        return;
    }
    unsigned v = PF((G1DSp *)d, unsigned, 64);
    lom_cst(8, &(w0),  (a));
    lom_cst(8, &(w4),  (v));
    f42d570(&o10, d->f42dcf0());
    f42d570(&o14, d->f42dd70());
    f42d570(&o18, d->f42ddf0());
    f42d570(&o1c, d->f42de70());
    if (t > -1)
        f42d6b0(t);
}
