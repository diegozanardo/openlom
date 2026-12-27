#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
int G12Z10::f531e90(int a, int b)
{
    int w = f0c;
    int dx = a % w - b % w;
    int dy = a / w;
    dy -= b / w;
    return dx * dx + dy * dy;
}
