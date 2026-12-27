#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
void G8Gst::f4c2550(int a, int b)
{
    G5Pkt m;
    ((G5PktInit *)&m)->f48cc40();
    m.kind = 9;
    m.w15 = a;
    m.w19 = b;
    ((G5PktSink *)&g_res)->f489b70(&m);
}
