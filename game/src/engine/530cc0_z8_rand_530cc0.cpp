#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
int G12Z8::f530cc0(int lo, int hi)
{
    int r = (g_5743e4 + f00 * 2) % g_5743e8;
    int n;
    lom_cst(8, &(f00),  (r));
    n = (hi - lo) + 1;
    if (n <= 1)
        return lo;
    return r % n + lo;
}
