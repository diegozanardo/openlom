#include "../../include/lom/unit.h"
#include "../frozen/a01f9f7cbc91b602.h"
void __stdcall f4c8d40(int v)
{
    G5Pkt m;
    ((G5PktInit *)&m)->f48cc70(0x4b);
    int t = v;
    m.w15 = t;
    ((G5PktSink *)&g_584ae8)->f489b70(&m);
}
