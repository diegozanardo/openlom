#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
int Map::loc_index(int x, int y)
{
    if (x < 0)
        x = x % lw + lw;
    else if (x >= lw)
        x = x % lw;
    if (y < 0)
        y = y % lh + lh;
    else if (y >= lh)
        y = y % lh;
    return y * lw + x;
}
