#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
int G12Sl::f529360(unsigned a, unsigned b, int c)
{
    unsigned *r = ((G12C4 *)((char *)&g_5aa12c + (31288)))->f4efe80(c);
    int ok = 0;
    if (b == 3) {
        if (r[(8)] != 3)
            goto skip;
    } else if ((a & r[0]) == 0 || r[(8)] != b)
        goto skip;
    ok = 1;
skip:
    G12UD *u = f521e00();
    if (ok) {
        ok = 0;
        int x = f525fc0();
#ifdef __LP64__
        if (x == 0 && def->fc >= (int)r[(25)]
#else
        if (x == 0 && *(int *)((char *)def + 0xc) >= (int)r[0xe]
#endif
            && ((u != 0 && *(unsigned *)((char *)u + (56)) == r[(4)]) || f4287c0(c) != 0))
            ok = 1;
    }
    return ok != 0;
}
