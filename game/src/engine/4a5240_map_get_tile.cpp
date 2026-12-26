#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
int Map::get_tile(int x, int y)
{
    int i = cell_index(x, y);
    if (cells == 0)
        return 0;
    return cells[i].tile;
}
