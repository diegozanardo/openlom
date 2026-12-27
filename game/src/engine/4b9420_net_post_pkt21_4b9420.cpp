#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
extern int g_5cc9d4;
int G8Cn::f4b9420(int a, int b)
{
    G5Pkt m;
    ((G5PktInit *)&m)->f48cc70(0x21);
    m.w15 = b;
    m.w19 = a;
    m.w1d = g_5cc9d4;
    ((G5PktSink *)&g_res)->f489b70(&m);
    return 1;
}
