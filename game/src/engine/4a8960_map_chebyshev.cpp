#include "../../include/lom/unit.h"
#include <stdlib.h>
#include "../frozen/1a35c0926dc00392.h"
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
