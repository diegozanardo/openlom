#include "../../include/lom/unit.h"
#include <stdlib.h>
#include "../../include/lom/game/core/engine.h"
int Map::direction(int a, int b)
{
    if (a == b)
        return 8;
    int w = lw;
    int bx = b % w;
    int ax = a % w;
    int dx = bx - ax;
    int dy = b / w - a / w;
    if (wrap) {
        int hw = cw >> 1;
        if (dx < -hw)
            dx += cw;
        else if (dx > hw)
            dx -= cw;
        int hh = ch >> 1;
        if (dy < -hh)
            dy += ch;
        else if (dy > hh)
            dy -= ch;
    }
    int adx = abs(dx);
    int ady = abs(dy);
    if (adx <= (ady >> 1))
        return dy < 0 ? 0 : 4;
    if (ady <= (adx >> 1))
        return dx < 0 ? 6 : 2;
    if (dx < 0)
        return dy < 0 ? 7 : 5;
    return dy < 0 ? 1 : 3;
}
