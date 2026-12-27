#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
int Map::has_entity(int loc)
{
    if (locs == 0)
        return 0;
    return locs[loc].head != 0;
}
