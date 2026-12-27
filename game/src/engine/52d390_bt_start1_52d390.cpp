#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
int G12Bt::f52d390(int id)
{
    G12Un48 *u = (G12Un48 *)((G12Cb *)&g_5aa12c)->f482ac0(id, 1);
    int v;
    if (u == 0)
        return 0;
    f52bc40();
    u->f30 |= 2;
    if (lom_cld(8, &(u->f58)) != 0)
        ((G12Un48 *)lom_cld(8, &(u->f58)))->f30 |= 0x20;
    v = lom_cld(8, &(u->f1c));
    ((int *)this)[6] = id;
    ((int *)this)[5] = v;
    ((G12Vm *)g_5a7b78)->f4d05e0(g_5a7bdc, g_5a7be0);
    return 1;
}
