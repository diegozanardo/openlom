#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
unsigned Map::loc_flags(int loc)
{
    return locs[loc].flags & 0x1c0000;
}
