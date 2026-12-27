#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
void __stdcall post_pkt_b_5278d0(int a, int b)
{
    G5Pkt m;
    ((G12Pk *)&m)->f48cc40();
    m.kind = 11; m.w15 = a; m.w19 = b;
    ((G12Sink *)&g_584ae8)->f489b70(&m);
}
