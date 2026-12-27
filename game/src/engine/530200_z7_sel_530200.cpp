#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
#include "../../include/lom/lp64.h"
int G12Z7::f530200(int **pp, int *pi)
{
    int *r = ((G12Z7 *)((char *)this + *(int *)((char *)this + (145464)) * 0x400 + (145468)))->f52d240();
    int i;
    *pp = r;
    if (r == 0)
        return 0;
    i = (LOM_I2P(G12Z7 *, LOM_P2I(&g_5a7d90) + g_5a7d8c * 0x400))->f52c8a0();
    *pi = i;
    return i >= 0;
}
