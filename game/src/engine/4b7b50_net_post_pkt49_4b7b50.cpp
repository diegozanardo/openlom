#include "../../include/lom/unit.h"
#include "../frozen/2b769eecb08d716e.h"
int G8Gs::f4b7b50(int a, int b)
{
    G5Pkt m;
    ((G5PktInit *)&m)->f48cc70(0x49);
    m.w15 = a;
    m.w19 = b;
    return ((G5PktSink *)&g_res)->f489b70(&m);
}
