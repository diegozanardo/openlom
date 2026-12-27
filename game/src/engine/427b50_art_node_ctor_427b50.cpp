#include "../../include/lom/unit.h"
#include "../../include/lom/game/army/turn_lists.h"
G1CNodeT::G1CNodeT()
{
    int *w = (int *)this;
    g_5788c8 += 0x18;
    next = 0;
    w[1] = 0;
    w[2] = 0;
    w[4] = 0;
    w[3] = -1;
}
