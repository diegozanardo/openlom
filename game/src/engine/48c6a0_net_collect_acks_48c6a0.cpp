#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
extern char g_5cd2c4[];
extern unsigned g_55b574;
struct G5ResT { unsigned f48a400() __asm__("__ZN6G5GsAW15net_role_48a400Ev"); };
void net_collect_acks_48c6a0(void)
{
    G5Pkt m;
    ((G5PktInit *)&m)->f48cc40();
    int h = ((G5Q *)&g_5cd2c4)->f5262b0();
    g_55b574 = 0xffffffff;
    unsigned mask = 0;
    int i = 1;
    G5NetW *nw = (G5NetW *)g_5d1e84;
    for (;;) {
        int n;
        if (nw == 0 || (n = nw->f100) < 1)
            n = 1;
        if (i > n)
            break;
        if (nw != 0) {
            n = nw->f4b7dd0();
            nw = (G5NetW *)g_5d1e84;
        } else {
            n = 1;
        }
        if (i != n) {
            int *e;
            if (nw != 0) {
                e = nw->f4b7890(i);
                nw = (G5NetW *)g_5d1e84;
            } else {
                e = 0;
            }
            if (e != 0 && e[1] != 0)
                mask = mask | 1 << i;
        }
        i = i + 1;
    }
    int more = ((G5Q *)&g_5cd2c4)->f4c4c60(&m);
    while (more != 0) {
        unsigned *q = (unsigned *)((G5PkH *)&m)->f48c2b0();
        unsigned me;
        if (q != 0 && (me = ((G5ResT *)&g_res)->f48a400(), (*(unsigned *)((char *)&m + 7) & 0xff) == me)) {
            q[1] = q[1] & mask;
            unsigned u = *q;
            if (u != 0xfffffffe && g_55b574 >= u)
                g_55b574 = u;
        }
        more = ((G5Q *)&g_5cd2c4)->f4c4c60(&m);
    }
    ((G5Q *)&g_5cd2c4)->f4c4d30(h);
}
