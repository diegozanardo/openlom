#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
int Map::id_at(int x, int y, int skip)
{
    Entity *e = table.get(table.find_at(x, y, skip));
    if (e != 0)
        return e->id;
    return -1;
}
