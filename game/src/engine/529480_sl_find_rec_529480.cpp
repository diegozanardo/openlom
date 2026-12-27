#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
int G12Sl::f529480(void *x)
{
    G12Cl *c = f529180();
    if (c != 0) {
        if (c->f20 >= 0) {
            if (((G12Bs *)((char *)x + (104)))->f4beef0(c->f20) != 0) {
                if (f529360(1, 0, c->f20) != 0)
                    return c->f20;
            }
        }
        int i = 0;
        if (0 < *(int *)((char *)&g_5aa12c + (31288))) {
            do {
                if (((G12Bs *)((char *)x + (104)))->f4beef0(i) != 0) {
                    if (f529360(1, 0, i) != 0) {
                        lom_cst(8, &(c->f20),  (i));
                        return i;
                    }
                }
                i++;
            } while (i < *(int *)((char *)&g_5aa12c + (31288)));
            return -1;
        }
    }
    return -1;
}
