#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
int __cdecl net_post_pkt20_4800a0()
{
    G5Pkt m;
    ((G5PktInit *)&m)->f48cc40();
    int same;
    if (g_5d1e84 != 0) {
        int v = g_5d1e84->f390;
        same = v == g_5d1e84->f4b7dd0();
    } else {
        same = 1;
    }
    if (same) {
        if (g_5d1e84 != 0)
            g_5d1e84->f5047d0("host requested game - ignored request\r\n");
        return 0;
    }
    m.kind = 0x20;
    int w = g_5d1e84 ? g_5d1e84->f4b7dd0() : 1;
    m.w15 = w;
    return ((G5PktSink *)&g_res)->f489b70(&m);
}
