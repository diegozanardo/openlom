#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
extern int g_5af150;
extern unsigned g_583570;
struct G5ResW { int f48a400() __asm__("__ZN6G5GsAW15net_role_48a400Ev"); };
struct G5PkO { unsigned *f48c2b0() __asm__("__ZN5G5PkF18pkt_payload_48c2b0Ev"); unsigned f48cb80() __asm__("__ZN5G5PkM19net_ack_mask_48cb80Ev"); void f48c050() __asm__("__ZN5G5PkG20net_tick_note_48c050Ev"); void net_stamp_pkt_48c9e0(); };
void G5PkO::net_stamp_pkt_48c9e0()
{
    unsigned *p = f48c2b0();
    if (p != 0 && *((char *)this + 4) != '=') {
        p[2] = g_583560;
        *p = 0xfffffffe;
        p[1] = 0;
        int c = ((G5ResW *)&g_res)->f48a400();
        int ok = c == 2 || (c = ((G5ResW *)&g_res)->f48a400(), c == 1);
        if (ok) {
            unsigned mask = 0;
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
                if (i != n) {
                    int *e;
                    nw = (G5NetW *)g_5d1e84;
                    if (nw != 0)
                        e = nw->f4b7890(i);
                    else
                        e = 0;
                    if (e != 0 && e[1] != 0)
                        mask = mask | 1 << i;
                }
                i = i + 1;
            }
            unsigned a = f48cb80();
            p[1] = a & mask;
            f48c050();
            switch (*((unsigned char *)this + 4)) {
            case 0x13:
            case 0x14:
            case 0x1f:
            case 0x32:
                *p = g_583570;
                if (*((char *)this + 4) != 0x1f) {
                    if (*((char *)this + 4) != '2')
                        return;
                    p[1] = 0;
                    return;
                }
                break;
            default:
                return;
            case 0x3e:
                *p = 0;
                return;
            case 0x41:
                if (!(g_5af150 > 0))
                    return;
                *p = g_583560;
            }
            p[1] = 0;
        }
    }
}
