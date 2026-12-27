#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
struct G5NetR { int f4b78c0() __asm__("__ZN3G8N7f4b78c0Ev"); };
void f4b69b0(void) __asm__("__Z9g7_4b69b0v");
struct G5GsR : GameState { int net_post_pkt52_484220(); };
int G5GsR::net_post_pkt52_484220()
{
    G5Pkt m;
    ((G5PktInit *)&m)->f48cc70(0x52);
    unsigned v;
    if (g_5d1e84 != 0)
        v = g_5d1e84->f4b7dd0();
    else
        v = 1;
    m.w15 = v;
    ((G5PktSink *)&g_res)->f489b70(&m);
    int n;
    if (g_5d1e84 != 0)
        n = ((G5NetR *)g_5d1e84)->f4b78c0();
    else
        n = 1;
    if (1 < n)
        f4b69b0();
    g_res.view_refresh_504ce0(1, 0);
    g_res.win_redraw_5007e0(1);
    time_stamp_481f10();
    return 1;
}
