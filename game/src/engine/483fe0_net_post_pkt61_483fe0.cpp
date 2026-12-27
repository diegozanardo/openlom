#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
int __stdcall net_post_pkt61_483fe0(char a, char b, char c)
{
    G5Pkt m;
    ((G5PktInit *)&m)->f48cc70(0x61);
    *((char *)&m + 0x15) = b;
    *((char *)&m + 0x16) = c;
    *((char *)&m + 0x17) = a;
    ((G5PktSink *)&g_res)->f489b70(&m);
    return 1;
}
