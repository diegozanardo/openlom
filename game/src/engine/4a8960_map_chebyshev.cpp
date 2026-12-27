#include "../../include/lom/unit.h"
#include <stdlib.h>
#include "../../include/lom/game/core/engine.h"
int Map::chebyshev(int a, int b)
{
    int dx = b % lw - a % lw;
    dx = abs(dx);
    int dy = b / lw - a / lw;
    dy = abs(dy);
    if (wrap) {
        int t = lw - dx;
        if (dx >= t)
            dx = t;
        t = lh - dy;
        if (dy >= t)
            dy = t;
    }
    return dx < dy ? dy : dx;
}
