#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
void G9Lst::f4c56f0(G9Sc *sc, unsigned tag, int *p3, G9Vm *vm)
{
    if (data != 0) {
        int i = first;
        if (i <= last) {
            G9Tm *tm = (G9Tm *)&g_5aef04;
            do {
                G8Ent *e = data[i];
                if (e != 0 && ((Entity *)e)->class_id == 3) {
                    unsigned u = tm->f4c5e60(((Entity *)e)->location);
                    if (tm->f4c5ec0(u) == sc) {
                        int ev = ((Entity *)e)->id;
                        if (vm->cnt != 0) {
                            int *st = vm->st;
                            int n = vm->cnt - 1;
                            vm->cnt = n;
                            lom_cst(8, &(st[(((lom_ix(n * 2) * 4 - -8) / 8 * 16 + -16) / 4)]),  (1));
                            lom_cst(8, &(st[(((lom_ix(n * 2 + 1) * 4 - -4) / 8 * 16 + -8) / 4)]),  (ev));
                        } else {
                            vm->f90 = 3;
                            vm->f4d4550();
                            vm->f90 = 0;
                            vm->fa4 = 0;
                        }
                        vm->f4d05e0(tag, p3);
                        int t = vm->f6c;
                        vm->f6c = vm->f70;
                        if (t != 0)
                            return;
                    }
                }
                i++;
            } while (i <= last);
        }
    }
}
