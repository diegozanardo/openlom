#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
int Map::find_id(int x, int y)
{
    Entity *e = table.get(table.find_by_xy(x, y));
    if (e != 0)
        return e->id;
    return -1;
}
