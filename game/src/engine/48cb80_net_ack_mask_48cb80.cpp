#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
struct G5PkM { unsigned net_ack_mask_48cb80(); int f48cbf0(int a) __asm__("__ZN5G5PkL20net_needs_ack_48cbf0Ei"); };
unsigned G5PkM::net_ack_mask_48cb80()
{
    unsigned r = 0;
    int i = 1;
    for (;;) {
        int n;
        G5NetW *nw = (G5NetW *)g_5d1e84;
        if (nw == 0 || (n = nw->f100) < 1)
            n = 1;
        if (i > n)
            break;
        if (nw != 0)
            n = nw->f4b7dd0();
        else
            n = 1;
        if (i != n && f48cbf0(i) != 0)
            r = r | 1 << i;
        i = i + 1;
    }
    return r;
}
