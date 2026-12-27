#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
#include "../../include/lom/lp64.h"
struct CmPr {
    int a;
    lom_iptr b;
};
void G8Cm::f4bf760(int p)
{
    CmPr loc;
    if (f4bf800((int *)&loc, 2) == 0)
        return;
    int i = 0;
    a8 = p;
    ac = p;
    a24 = 0;
    a14 = 0;
    a18 = 0;
    a1c = -1;
    a20 = -1;
    G8Tn *t;
    if (p >= 0 && p < 16)
        t = (G8Tn *)&((G8Pl *)&g_5af194)[p];
    else
        t = 0;
    do {
        if (i != p) {
            a10 = i;
            a28 = t->f4bcb60(i);
            (*(G8Vm **)&g_5a7b78)->f4d05e0(loc.a, LOM_SVSTORED(loc.b));
        }
        i++;
    } while (i < 16);
}
