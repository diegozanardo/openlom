#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
void G9Ob::f4c52e0(int i, int v)
{
    int m = 1 << i;
    if (v != 0)
        c8 |= m;
    else
        c8 &= ~m;
}
