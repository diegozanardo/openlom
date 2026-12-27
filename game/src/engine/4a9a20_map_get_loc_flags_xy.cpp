#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct MapB5 : Map {
    int map_get_loc_flags_xy(unsigned *out, int x, int y);
};
int MapB5::map_get_loc_flags_xy(unsigned *out, int x, int y)
{
    if (x >= 0 && x < lw && y >= 0 && y < lh) {
        *out = locs[y * lw + x].flags;
        return 1;
    }
    return 0;
}
