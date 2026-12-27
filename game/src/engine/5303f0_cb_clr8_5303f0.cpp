#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
#ifdef __LP64__
extern "C" void lom_dbg_tn(const char *, long, long, long, long);
#endif
int G12Cb::f5303f0(int *p)
{
    G12Un48 *a = f485080(*p, 0x2f);
    if (a == 0)
        return 0;
    a->f30 &= 0xfffffff7;
    *(int *)((char *)&g_5aa12c + (31508)) = 1;
#ifdef __LP64__
lom_dbg_tn("mvw", 5, 0, 0, 0);
#endif
    return 1;
}
