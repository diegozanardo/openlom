#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
void __stdcall net_post_pkt04_47ff70(int a, int b, int c)
{
    G5Pkt m;
    ((G5PktInit *)&m)->f48cc70(4);
    m.w15 = a;
    m.w19 = b;
    
    m.w1d = c;
    ((G5PktSink *)&g_res)->f489b70(&m);
}
