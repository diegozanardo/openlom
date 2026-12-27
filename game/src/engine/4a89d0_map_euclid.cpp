#include "../../include/lom/unit.h"
#include <stdlib.h>
#include <math.h>
#include "../../include/lom/game/core/engine.h"
float Map::euclid(int a, int b)
{
    int dx = a % lw - b % lw;
    dx = abs(dx);
    int dy = a / lw - b / lw;
    dy = abs(dy);
    if (wrap) {
        int t = lw - dx;
        if (dx >= t)
            dx = t;
        t = lh - dy;
        if (dy >= t)
            dy = t;
    }
    return (float)sqrt((double)(dx * dx + dy * dy));
}
