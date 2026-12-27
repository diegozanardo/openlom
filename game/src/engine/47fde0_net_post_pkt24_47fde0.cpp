#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
void __stdcall net_post_pkt24_47fde0(int a, int b)
{
    G5Pkt m;
    ((G5PktInit *)&m)->f48cc40();
    m.kind = 0x24;
    m.w15 = a;
    m.w19 = b;
    ((G5PktSink *)&g_res)->f489b70(&m);
}
