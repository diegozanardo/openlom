#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
#include "../../include/lom/lp64.h"
void G8Ar::f4c4060(int a0, lom_svpay a1, G8Vm *vm)
{
    int i = 0;
    if (cnt > 0) {
        do {
            int *q = f4c3ed0(i);
            if (q != 0 && *q >= 0) {
                G8Pr e;
                e.a = 1;
                e.b = *q;
                if (vm->cnt != 0) {
                    int n = vm->cnt - 1;
                    vm->cnt = n;
                    ((G8Pr *)vm->st)[n] = e;
                } else {
                    *(int *)((char *)vm + (248)) = 3;
                    vm->f4d4550();
                    *(int *)((char *)vm + (248)) = 0;
                    *(int *)((char *)vm + (288)) = 0;
                }
                G8Pr e2;
                e2.a = 1;
                e2.b = ((G8Qb *)q)->f4c3be0();
                if (vm->cnt != 0) {
                    int n = vm->cnt - 1;
                    vm->cnt = n;
                    ((G8Pr *)vm->st)[n] = e2;
                } else {
                    *(int *)((char *)vm + (248)) = 3;
                    vm->f4d4550();
                    *(int *)((char *)vm + (248)) = 0;
                    *(int *)((char *)vm + (288)) = 0;
                }
                vm->f4d05e0(a0, a1);
            }
            i++;
        } while (i < cnt);
    }
}
