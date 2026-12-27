#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
int EntityTable::find_by_xy(int x, int y)
{
    return find_at(x, y, -1);
}
