#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
void __stdcall net_post_pkt05_47ffc0(int a, int b, int c)
{
    G5Pkt m;
    ((G5PktInit *)&m)->f48cc70(5);
    m.w15 = a;
    m.w19 = b;
    
    m.w1d = c;
    ((G5PktSink *)&g_res)->f489b70(&m);
}
