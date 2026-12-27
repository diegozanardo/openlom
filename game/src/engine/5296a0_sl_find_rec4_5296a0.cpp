#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
int G12Sl::f5296a0(void *x)
{
    G12Cl *c = f529180();
    if (c != 0) {
        if (c->f1c >= 0) {
            if (((G12Bs *)((char *)x + (104)))->f4beef0(c->f1c) != 0) {
                if (f529360(2, 2, c->f1c) != 0)
                    return c->f1c;
                if (f529360(2, 1, c->f1c) != 0)
                    return c->f1c;
            }
        }
        int i = 0;
        if (0 < *(int *)((char *)&g_5aa12c + (31288))) {
            do {
                if (((G12Bs *)((char *)x + (104)))->f4beef0(i) != 0) {
                    if (f529360(2, 2, i) != 0)
                        goto found;
                }
                if (((G12Bs *)((char *)x + (104)))->f4beef0(i) != 0) {
                    if (f529360(2, 1, i) != 0) {
found:
                        lom_cst(8, &(c->f1c),  (i));
                        return i;
                    }
                }
                i++;
                if (*(int *)((char *)&g_5aa12c + (31288)) <= i)
                    return -1;
            } while (1);
        }
    }
    return -1;
}
