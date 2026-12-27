#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
struct __attribute__((aligned(8))) G9Pr { int a; char lom_gap_0[4]; int  b; };
void G9Vm::f4ecc30(int v)
{
    G9Pr pr;
    pr.a = 1;
    pr.b = v;
    if (cnt != 0) {
        int q = cnt - 1;
        cnt = q;
        ((G9Pr *)st)[q] = pr;
    } else {
        f90 = 3;
        f4d4550();
        f90 = 0;
        fa4 = 0;
    }
}
