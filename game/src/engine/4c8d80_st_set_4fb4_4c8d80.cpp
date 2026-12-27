#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
int G9St::f4c8d80(int *p)
{
    w4fb4 = *p;
    int *r = &g_rec_5a8078[0].state;
    if (r[g_5a7d8c * 0x100] != 1)
        g_res.scene_switch_5000f0(1);
    return 1;
}
