#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
int __stdcall net_post_pkt56_487dc0(unsigned a, unsigned b)
{
    G5Pkt m;
    ((G5PktInit *)&m)->f48cc70(0x56);
    m.w15 = a;
    m.w19 = b;
    ((G5PktSink *)&g_res)->f489b70(&m);
    return 1;
}
