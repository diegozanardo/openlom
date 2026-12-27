#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
void __stdcall f4c03b0(int a, const char *s)
{
    G8PN m;
    ((G5PktInit *)&m)->f48cc70(0x4d);
    m.w15 = a;
    strncpy(m.name, s, 0x1f);
    ((G5PktSink *)&g_res)->f489b70(&m);
}
