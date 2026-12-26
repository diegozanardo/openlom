#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
int Map::get_flagword(unsigned *out, int loc)
{
    if (loc < 0 || loc >= loc_count)
        return 0;
    *out = locs[loc].flags;
    return 1;
}
