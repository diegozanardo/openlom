#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
#include "../../include/lom/lp64.h"
void G4CUi::f473870(int a)
{
    if (f40 != 0 && f48 != 0 && f38 == 0 && a != -1) {
        f30 = a;
        G4CVm *vm = g_5a7b78;
        G4CSv v;
        v.tag = 1;
        v.i = a;
        if (vm->sp != 0) {
            G4CSv *s = vm->stack;
            int n = vm->sp - 1;
            vm->sp = n;
            s[n] = v;
        } else {
            vm->err = 3;
            vm->f4d4550();
            vm->err = 0;
            vm->aux = 0;
        }
        if (*(int *)g_5aa08c != 0) {
            g_5a7b78->f4d05e0(f48, LOM_GPAY(f4c));
            return;
        }
        g_5a7b78->f4d05e0(f40, LOM_GPAY(f44));
    }
}
