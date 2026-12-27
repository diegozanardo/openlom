#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
#include "../../include/lom/lp64.h"
extern char g_5cd358[];
void G8Cn::f4b7a20()
{
    G5Net *n = g_5d1e84;
    int b;
    if (n == 0)
        b = 1;
    else
        b = n->f390 == n->f4b7dd0();
    if (b) {
        int i = 0;
        int o = 0;
        char *pp = g_state.players[0].b;
        do {
            int r = ((G8Cn *)&g_5cd358)->f4b6030(i);
            if (r >= 0)
                ((G8Gs *)&g_state)->f4b7b50(i, r);
            char *P;
            if (o < 0 || o >= 0x1d840)
                P = 0;
            else
                P = pp;
            if (P[(128)] != 0) {
                if (o < 0 || o >= 0x1d840)
                    P = 0;
                else
                    P = pp;
                ((G8Gs *)&g_state)->f4c03b0(i, P + (128));
            }
            o += 0x1d84;
            i++;
            pp += LOM_PLSTRIDE;
        } while (o < 0x1d840);
        ((G8Gs *)&g_state)->f4b2310();
        ((G8Cn *)&g_5cd358)->f4b8f40(0, *(G8Q4 *)((char *)&g_state + 8));
        ((G8Gs *)&g_state)->f4b9470();
    }
}
