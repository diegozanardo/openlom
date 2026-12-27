#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/late_classes.h"
void J2Map::f4a91d0()
{
    int i = 0;
    while (i < nlocs) {
        locs[i].flags &= 0xffffff00;
        i++;
    }
    int s = g_5a7d8c;
    f4a90b0((&g_5a7d90)[s].state);
}
