#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
int Map::has_entity(int loc)
{
    if (locs == 0)
        return 0;
    return locs[loc].head != 0;
}
