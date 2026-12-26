#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
int __stdcall net_post_pkt60_484050(void)
{
    G5Pkt m;
    ((G5PktInit *)&m)->f48cc70(0x60);
    m.w15 = 1;
    ((G5PktSink *)&g_res)->f489b70(&m);
    return 1;
}
