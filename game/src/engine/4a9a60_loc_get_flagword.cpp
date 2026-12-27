#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
int Map::get_flagword(unsigned *out, int loc)
{
    if (loc < 0 || loc >= loc_count)
        return 0;
    *out = locs[loc].flags;
    return 1;
}
