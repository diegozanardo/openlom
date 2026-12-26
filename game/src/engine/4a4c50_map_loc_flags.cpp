#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
unsigned Map::loc_flags(int loc)
{
    return locs[loc].flags & 0x1c0000;
}
