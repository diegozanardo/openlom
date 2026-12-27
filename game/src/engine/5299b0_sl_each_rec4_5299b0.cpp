#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
#include "../../include/lom/game/battle/army_orders_slot.h"
void G12Sl::f5299b0(void *x, G1AVm *vm, unsigned p3, int *p4)
{
    int i = 0;
    if (0 < *(int *)((char *)&g_5aa12c + (31288))) {
        do {
            if (((G12Bs *)((char *)x + (104)))->f4beef0(i) != 0 && f529360(2, 2, i) != 0) {
                G1AVm::G1AVmSv v;
                v.tag = 1;
                v.i = i;
                if (vm->sp != 0) {
                    G1AVm::G1AVmSv *s = vm->stack;
                    int n = vm->sp - 1;
                    vm->sp = n;
                    s[n] = v;
                } else {
                    vm->err = 3;
                    vm->f4d4550();
                    vm->err = 0;
                    vm->aux = 0;
                }
                vm->f4d05e0(p3, p4);
            } else if (((G12Bs *)((char *)x + (104)))->f4beef0(i) != 0 && f529360(2, 1, i) != 0) {
                G1AVm::G1AVmSv v;
                v.tag = 1;
                v.i = i;
                if (vm->sp != 0) {
                    G1AVm::G1AVmSv *s = vm->stack;
                    int n = vm->sp - 1;
                    vm->sp = n;
                    s[n] = v;
                } else {
                    vm->err = 3;
                    vm->f4d4550();
                    vm->err = 0;
                    vm->aux = 0;
                }
                vm->f4d05e0(p3, p4);
            }
            i++;
        } while (i < *(int *)((char *)&g_5aa12c + (31288)));
    }
}
