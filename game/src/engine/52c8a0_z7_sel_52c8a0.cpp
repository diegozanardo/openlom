#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
int G12Z7::f52c8a0()
{
    int iVar6 = 0;
    int iVar5 = -1;
    int local_8 = 0;
    unsigned *puVar7 = (unsigned *)((char *)this + 0x1c);
    do {
        G12Un48 *puVar2 = ((G12Cb *)&g_5aa12c)->f485080(puVar7[-1], 0x2f);
        if (puVar2 != 0) {
            int iVar1;
            if (0 < iVar6)
                return -1;
            iVar1 = lom_cld(8, &(puVar2->f4c));
            iVar6++;
            if (iVar1 < 2) {
                iVar5 = 0;
            } else {
                int iVar4 = 0;
                int iVar3 = 0;
                if (0 < iVar1) {
                    do {
                        if ((*puVar7 & (1 << ((unsigned char)iVar3 & 0x1f))) != 0) {
                            iVar4++;
                            iVar5 = iVar3;
                        }
                        iVar3++;
                    } while (iVar3 < iVar1);
                }
                if (iVar4 != 1)
                    return -1;
            }
        }
        puVar7 += 3;
        local_8++;
        if (0x1d < local_8)
            return iVar5;
    } while (1);
}
