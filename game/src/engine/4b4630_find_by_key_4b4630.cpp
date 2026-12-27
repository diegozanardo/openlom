#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
int G7Ks::f4b4630(int key)
{
    int i = 0;
    int r = -1;
    for (; i < 16; i++) {
        if (r >= 0)
            return r;
        int s = f4b6030(i);
        if (s >= 0 && f4b6b30(s) == key)
            r = f4b6b70(s);
    }
    return r;
}
