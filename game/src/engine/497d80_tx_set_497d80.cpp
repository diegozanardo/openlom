#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
int G6Tx::f497d80(int v)
{
    int r = f498110();
    int t = f497940();
    if (v < t && v > -1) {
        t -= r;
        if (v > t)
            v = t;
        cur = v;
    }
    return cur;
}
