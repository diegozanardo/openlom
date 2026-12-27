#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
extern int g_573428;
struct G5GsT : GameState { int net_apply_turn_484360(int *p); };
int G5GsT::net_apply_turn_484360(int *p)
{
    int same;
    if (g_5d1e84 != 0) {
        int a = g_5d1e84->f390;
        int b = g_5d1e84->f4b7dd0();
        same = a == b;
    } else {
        same = 1;
    }
    if (!same) {
        g_573428 = *p;
        net_begin_turn_4843d0();
    }
    return 1;
}
