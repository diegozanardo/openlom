#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
int G12Z7::f52d1d0()
{
    int *param_1 = (int *)this;
    int *piVar2;
    int iVar3;
    int *piVar4;
    int iVar5;
    iVar3 = 0;
    iVar5 = 0;
    piVar4 = param_1 + 6;
    piVar2 = param_1;
    do {
        G12Un48 *u = (G12Un48 *)((G12Cb *)&g_5aa12c)->f482ac0(*piVar4, 0);
        if (u != 0 && u->f48 == *param_1) {
            if (iVar3 == 0) {
                piVar2 = (int *)(int)u->f5ac;
            } else if (piVar2 != (int *)(int)u->f5ac) {
                return 1;
            }
            iVar3++;
        }
        iVar5++;
        piVar4 += 3;
    } while (iVar5 < 0x1e);
    return 0;
}
