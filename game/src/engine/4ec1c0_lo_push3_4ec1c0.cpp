#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
#include "../../include/lom/lp64.h"
struct __attribute__((aligned(8))) G9Pr { int a; char lom_gap_0[4]; int  b; };
static __inline void push1(int v)
{
    G9Pr pr;
    pr.a = 1;
    pr.b = v;
    G9Vm *vm = (G9Vm *)g_5a7b78;
    if (vm->cnt != 0) {
        int q = vm->cnt - 1;
        vm->cnt = q;
        ((G9Pr *)vm->st)[q] = pr;
    } else {
        vm->f90 = 3;
        vm->f4d4550();
        vm->f90 = 0;
        vm->fa4 = 0;
    }
}
void G9Lo::f4ec1c0(int a, int b, int c)
{
    push1(a);
    push1(b);
    push1(c);
    g_5a7b78->f4d05e0(i64, LOM_SVSTORED(i68));
}
