#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
int Map::tile_flags(int loc)
{
    return tiledefs.lookup(cells[loc].tile);
}
