#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
extern "C" __declspec(dllimport) unsigned __stdcall timeGetTime(void);
#include "../../include/lom/direct.h"
extern unsigned g_58441c;
struct G5NetU { int f4b78c0() __asm__("__ZN3G8N7f4b78c0Ev"); };
void net_post_pkt50_48a510(void)
{
    if (g_5d1e84 != 0) {
        int n = ((G5NetU *)g_5d1e84)->f4b78c0();
        if (1 < n) {
            unsigned t = timeGetTime();
            if (t - 0xfa > g_58441c) {
                G5Pkt m;
                ((G5PktInit *)&m)->f48cc70(0x50);
                int v = g_5d1e84 != 0 ? g_5d1e84->f4b7dd0() : 1;
                m.w19 = g_583560;
                m.w15 = v;
                ((G5PktSink *)&g_res)->f489b70(&m);
                g_58441c = t;
            }
        }
    }
}
