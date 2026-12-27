#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
int G12Sl::f525f80(int v)
{
    if (def == 0)
        return 0;
    if (v)
        def->f8 |= 2;
    else
        def->f8 &= ~2u;
    return 1;
}
