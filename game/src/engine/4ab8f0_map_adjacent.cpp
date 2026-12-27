#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
extern "C" int __cdecl abs(int);
#pragma intrinsic(abs)
struct MapD : Map {
    int map_adjacent(int a, int b);
};
int MapD::map_adjacent(int a, int b)
{
    int ay = loc_y(a);
    int by = loc_y(b);
    int ax = loc_x(a);
    int bx = loc_x(b);
    if (abs(bx - ax) > 1)
        return 0;
    return abs(by - ay) <= 1;
}
