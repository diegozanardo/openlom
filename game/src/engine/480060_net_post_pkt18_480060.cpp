#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
void __stdcall net_post_pkt18_480060(int a)
{
    G5Pkt m;
    ((G5PktInit *)&m)->f48cc40();
    m.kind = 0x18;
    m.w15 = a;
    ((G5PktSink *)&g_res)->f489b70(&m);
}
