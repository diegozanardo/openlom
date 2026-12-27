#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
extern int g_583ad4;
extern int g_583ad8;
struct G5GsM : GameState { int net_post_pkt5d_483ed0(); };
int G5GsM::net_post_pkt5d_483ed0()
{
    G5Pkt m;
    ((G5PktInit *)&m)->f48cc70(0x5d);
    int v;
    if (g_5d1e84 != 0)
        v = g_5d1e84->f4b7dd0();
    else
        v = 1;
    m.w15 = v;
    m.w19 = g_583ad4;
    m.w1d = g_583ad8;
    ((G5PktSink *)&g_res)->f489b70(&m);
    return 1;
}
