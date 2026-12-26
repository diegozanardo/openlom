#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
int Map::cell_index(int x, int y)
{
    if (x < 0)
        x = x % cw + cw;
    else if (x >= cw)
        x = x % cw;
    if (y < 0)
        y = y % ch + ch;
    else if (y >= ch)
        y = y % ch;
    return y * cw + x;
}
