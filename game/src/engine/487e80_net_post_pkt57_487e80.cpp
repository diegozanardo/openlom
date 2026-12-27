#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
int __stdcall net_post_pkt57_487e80(unsigned a, unsigned b)
{
    G5Pkt m;
    ((G5PktInit *)&m)->f48cc70(0x57);
    m.w15 = a;
    m.w19 = b;
    ((G5PktSink *)&g_res)->f489b70(&m);
    return 1;
}
