#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct MapB4 : Map {
    int map_in_view(int loc);
};
int MapB4::map_in_view(int loc)
{
    int x = loc % lw;
    int y = loc / lw;
    int x1 = view_w + view_x - 1;
    int y1 = view_h + view_y - 1;
    int wrap_y = y1 >= ch;
    if (x1 >= cw && x < view_x)
        x += cw;
    if (wrap_y && y < view_y)
        y += ch;
    if (x >= view_x && y >= view_y && x <= x1 && y <= y1)
        return 1;
    return 0;
}
