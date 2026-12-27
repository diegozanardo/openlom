#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
int Map::loc_step(int loc, int dir, int mask)
{
    unsigned f = loc_flags(loc);
    if (mask & f) {
        if ((f & 0xc0000) == 0xc0000) {
            if (mask == 0x80000) {
                if (locs[loc].flags & (1 << (dir + 24)))
                    return loc;
            } else if (mask == 0x40000) {
                if (!(locs[loc].flags & (1 << (dir + 24))))
                    return loc;
            }
        }
        int n = neighbours[dir + loc * 8];
        return (mask & loc_flags(n)) ? n : loc;
    }
    return loc;
}
