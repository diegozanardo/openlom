#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
int __cdecl g12_52bf80(int *a, int *b)
{
    G12Ar *x = ((G12Q2 *)&g_5aa12c)->f485080((LOM_UNSHIFTED("src/eng/52bf80_cmp_52bf80.cpp:4: []: object of unknown layout"), a[1]), 0x2f);
    G12Ar *y = ((G12Q2 *)&g_5aa12c)->f485080((LOM_UNSHIFTED("src/eng/52bf80_cmp_52bf80.cpp:5: []: object of unknown layout"), b[1]), 0x2f);
    int d;
    if (x == 0 && y == 0)
        return 0;
    if (x == 0)
        return 1;
    if (y == 0)
        return -1;
    {
        int k = ((G12Z3 *)y)->f52bf50();
        d = ((G12Z3 *)x)->f52bf50() - k;
    }
    if (d == 0)
        d = x->f5ac - y->f5ac;
    if (d == 0)
        d = x->f28 - y->f28;
    return d;
}
