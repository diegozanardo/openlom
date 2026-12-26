#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
void __stdcall net_post_pkt23_47fe30(int a, int b, int c)
{
    G5Pkt m;
    ((G5PktInit *)&m)->f48cc40();
    m.w15 = a;
    m.w19 = b;
    m.kind = 0x23;
    m.w1d = c;
    ((G5PktSink *)&g_res)->f489b70(&m);
}
