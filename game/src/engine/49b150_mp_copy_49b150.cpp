#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
int G6Mp::f49b150(int dst, int src)
{
    if (map == 0 || dst < 0 || dst >= n)
        return 0;
    map[dst] = map[src];
    return 1;
}
