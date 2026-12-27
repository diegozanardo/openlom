#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
void G7Att::f49f410(int lim)
{
    for (int i = 0; i < 5; i++) {
        if (v[i] < lim)
            v[i] = lim;
    }
    f5c = 2;
    f60 = 0;
}
