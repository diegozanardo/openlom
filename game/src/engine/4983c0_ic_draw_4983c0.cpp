#include "../../include/lom/unit.h"
#include "../frozen/6b3ead00d8dc0cf4.h"
#include "../../include/lom/lp64.h"
void G6Ic::f4983c0(lom_iptr, int)
{
    if (a0 != 0 && a8 != 0)
#ifdef __LP64__
        g_5a7b78->f4d09a0(ac, LOM_SVP((int *)a10), 0);
#else
        g_5a7b78->f4d09a0(ac, LOM_SVI32(a10), 0);
#endif
}
