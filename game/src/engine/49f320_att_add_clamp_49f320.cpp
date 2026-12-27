#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
void G7Att::f49f320(int i, int d, int lim)
{
    if (lim < 0 || lim > 100)
        lim = 0x32;
    if (i > -1 && i < 10) {
        int n = v[i] + d;
        v[i] = n;
        if (n < lim) {
            v[i] = lim;
            return;
        }
        if (100 < n)
            v[i] = 100;
    }
}
