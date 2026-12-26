#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
int Map::tile_flags(int loc)
{
    return tiledefs.lookup(cells[loc].tile);
}
