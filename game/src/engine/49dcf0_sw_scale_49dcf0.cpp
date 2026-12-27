#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
int G6Sw::f49dcf0(int a, int b)
{
    int c = f49d980();
    int r = (c * a + (b >> 1)) / b;
    if (r >= c)
        r -= c;
    return r;
}
