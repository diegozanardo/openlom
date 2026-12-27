#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
int G12Z6::f52e580()
{
    int best = 0;
    int r = -1;
    int off = 0;
    int *p = (int *)((char *)this + 0x18);
    do {
        G12Un48 *u = (G12Un48 *)((G12Cb *)&g_5aa12c)->f482ac0(*p, 0);
        if (u != 0 && u->f48 == f00) {
            if (((G12Sl *)((char *)u + (384)))->f525fc0() == 2) {
                int v = ((G12Sl *)((char *)u + (384) + ((lom_ix(off) - 0) / 76 * 120 + 0)))->f5228b0(u->f28, 0);
                if (v > best) {
                    r = lom_cld(8, &(u->f28));
                    best = v;
                }
            }
        }
        off += 0x4c;
        p += 3;
    } while (off < 0x8e8);
    return r;
}
