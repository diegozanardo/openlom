#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
int Map::id_at(int x, int y, int skip)
{
    Entity *e = table.get(table.find_at(x, y, skip));
    if (e != 0)
        return e->id;
    return -1;
}
