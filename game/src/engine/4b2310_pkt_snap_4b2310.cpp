extern "C" void *memcpy(void *, const void *, decltype(sizeof 0));
#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
int G7GsB::f4b2310()
{
    int ok;
    G5Net *n = g_5d1e84;
    if (n != 0) {
        int a = n->f390;
        int b = n->f4b7dd0();
        ok = a == b;
    } else
        ok = 1;
    if (ok) {
        G5Pkt pkt;
        ((G5PktInit *)&pkt)->f48cc40();
        pkt.kind = 0x59;
        *(G7Cp164 *)&pkt.w15 = *(G7Cp164 *)((char *)this + (2116));
        return ((G5PktSink *)&g_584ae8)->f489b70(&pkt);
    }
    return 0;
}
