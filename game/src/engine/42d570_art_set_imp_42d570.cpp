#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../frozen/c9ccc415a056f247.h"
#include "../../include/lom/lp64.h"
void G1DImp::f42d570(G1DImpObj **pp, int id)
{
    void *r = (void *)g_5a7b50.f492850(id);
    G1DImpObj **q = pp;
    if (r == 0) {
        if (*q != 0) {
            lom_delete(*q);
            *q = 0;
            return;
        }
    } else {
        if (*q == 0)
            *q = new G1DImpObj;
        (*q)->f49c9d0(LOM_P2I(r));
    }
}
