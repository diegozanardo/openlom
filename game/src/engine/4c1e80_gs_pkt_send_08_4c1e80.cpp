#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
void G8Gst::f4c1e80(int a, int b)
{
    G5Pkt m;
    ((G5PktInit *)&m)->f48cc40();
    m.kind = 8;
    m.w15 = a;
    m.w19 = b;
    ((G5PktSink *)&g_res)->f489b70(&m);
}
