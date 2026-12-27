#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
#include "../../include/lom/lp64.h"
void G7Map::f4a9ad0()
{
    int i = 0;
    int off = (lh - 1) * lw;
    if (0 < lw) {
        do {
            *LOM_LOCP(locs, i) = *LOM_LOCP(locs, i) & 0xffe3ffff;
            i++;
            *LOM_LOCP(locs, off) = *LOM_LOCP(locs, off) & 0xffe3ffff;
            off += 1;
        } while (i < lw);
    }
    int w1 = lw - 1;
    int j = 0;
    if (0 < lh) {
        do {
            unsigned *p = LOM_LOCP(locs, j * lw);
            *p = *p & 0xffe3ffff;
            p = LOM_LOCP(locs, j * lw + w1);
            j++;
            *p = *p & 0xffe3ffff;
        } while (j < lh);
    }
}
