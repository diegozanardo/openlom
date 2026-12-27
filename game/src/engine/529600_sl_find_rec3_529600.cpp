#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
int G12Sl::f529600(void *x)
{
    G12Cl *c = f529180();
    if (c != 0) {
        if (c->f18 >= 0) {
            if (((G12Bs *)((char *)x + (104)))->f4beef0(c->f18) != 0) {
                if (f529360(2, 3, c->f18) != 0)
                    return c->f18;
            }
        }
        int i = 0;
        if (0 < *(int *)((char *)&g_5aa12c + (31288))) {
            do {
                if (((G12Bs *)((char *)x + (104)))->f4beef0(i) != 0) {
                    if (f529360(2, 3, i) != 0) {
                        lom_cst(8, &(c->f18),  (i));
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
