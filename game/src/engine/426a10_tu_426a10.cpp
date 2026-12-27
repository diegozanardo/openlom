#include "../../include/lom/unit.h"
#include "../../include/lom/game/army/turn_lists.h"
#include "../../include/lom/lp64.h"
int G1CArmyC::f426a10()
{
    int c0 = PF(this, int, 2184);
    if (c0 < 0)
        return -1;
    int c = c0;
    int base = f4192c0();
    int step = f507200();
    int n = 0;
    int total = 0;
    int r = g_5aeefc.f427880(&c, total);
    int v = g_state.map.neighbours[r + location * 8];
    while (r != 8) {
        total += f4c2a10(f4c6fc0()->f531fb0(v, LOM_PARG(this)));
        if (c < 0)
            break;
        r = g_5aeefc.f427880(&c, 0);
        v = g_state.map.neighbours[r + v * 8];
    }
    total -= base;
    while (total > 0) {
        total -= step;
        n++;
    }
    return n;
}
