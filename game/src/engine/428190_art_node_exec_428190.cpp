#include "../../include/lom/unit.h"
#include "../../include/lom/game/army/turn_lists.h"
#include "../../include/lom/game/items/artifacts.h"
#include "../../include/lom/lp64.h"
void G1DNode::f428190(int a, int b, unsigned c, int *d)
{
    if ((char)c != 0) {
        int s74 = g_555d74;
        int s70 = g_555d70;
        int s6c = g_555d6c;
        long sc4 = *(long *)&g_5788c4;
        g_555d74 = a;
        g_555d70 = b;
        g_555d6c = fc;
        *(long *)&g_5788c4 = (long)this;
        g_5a7b78->f4d09a0(c, LOM_SVP(d), 0);
        g_555d6c = s6c;
        *(long *)&g_5788c4 = sc4;
        g_555d70 = s70;
        g_555d74 = s74;
    }
}
