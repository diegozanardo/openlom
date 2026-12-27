#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
int G8Tn::f4bb560()
{
    int h;
    if (g_5d1e84 != 0)
        h = g_5d1e84->f4b7dd0();
    else
        h = 1;
    if (G2C(int, 5924) != h) {
        if (((G8Rk *)&g_res)->f48a400() != 0)
            return 0;
    }
    return 1;
}
