#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
int G7Lv::f4b1d40()
{
    int r = 0;
    char c = *f4b1db0(2);
    switch ((int)f4b1db0(2)[4] * (int)c) {
    case 0:
        r = 30000;
        break;
    case 1:
        r = 60000;
        break;
    case 2:
        r = 180000;
        break;
    case 3:
        r = 300000;
        break;
    }
    return r;
}
