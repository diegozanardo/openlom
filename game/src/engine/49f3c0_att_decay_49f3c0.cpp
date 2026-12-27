#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
void G7Att::f49f3c0(int lim)
{
    if (lim < 0 || lim > 100)
        lim = 0x32;
    if (--f5c < 1) {
        for (int i = 0; i < 5; i++) {
            int t = v[i];
            v[i] = t;
            if (t < lim)
                v[i] = lim;
        }
        f5c = 2;
    }
    f60 = 0;
}
