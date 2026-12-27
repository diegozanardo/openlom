#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
void __stdcall f4c8d40(int v)
{
    G5Pkt m;
    ((G5PktInit *)&m)->f48cc70(0x4b);
    int t = v;
    m.w15 = t;
    ((G5PktSink *)&g_584ae8)->f489b70(&m);
}
