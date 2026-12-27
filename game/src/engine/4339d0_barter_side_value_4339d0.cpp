#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/barter.h"
int G2aBarter::f4339d0(int side, int a)
{
    if (f8 != a && fc != a)
        return -1;
    int r = (side == 1) ? (f8 == a) : (f8 != a);
    if (r == 1)
        return f0;
    return f4;
}
