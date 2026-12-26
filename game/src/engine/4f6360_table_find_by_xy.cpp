#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
int EntityTable::find_by_xy(int x, int y)
{
    return find_at(x, y, -1);
}
