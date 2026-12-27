#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
extern char g_5cd358[];
extern int g_5d1f68;
int G8Gs::f4b9470()
{
    G5Pkt m;
    ((G5PktInit *)&m)->f48cc70(0x4f);
    int i = 0;
    int q[4];
    do {
        int *e = (int *)((char *)&m + 0x15 + i * 16);
        i++;
        ((G8Cn *)&g_5cd358)->f4b8fa0(i, q);
        e[0] = q[0];
        (LOM_UNSHIFTED("src/eng/4b9470_net_post_pkt4f_4b9470.cpp:15: []: object of unknown layout"), e[1]) = q[1];
        (LOM_UNSHIFTED("src/eng/4b9470_net_post_pkt4f_4b9470.cpp:16: []: object of unknown layout"), e[2]) = q[2];
        (LOM_UNSHIFTED("src/eng/4b9470_net_post_pkt4f_4b9470.cpp:17: []: object of unknown layout"), e[3]) = q[3];
    } while (i < 4);
    *(int *)((char *)&m + 0x55) = g_5d1f68;
    ((G5PktSink *)&g_res)->f489b70(&m);
    return 1;
}
