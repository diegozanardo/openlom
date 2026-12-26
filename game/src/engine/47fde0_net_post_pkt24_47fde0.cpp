#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
void __stdcall net_post_pkt24_47fde0(int a, int b)
{
    G5Pkt m;
    ((G5PktInit *)&m)->f48cc40();
    m.kind = 0x24;
    m.w15 = a;
    m.w19 = b;
    ((G5PktSink *)&g_res)->f489b70(&m);
}
