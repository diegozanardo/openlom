#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
#include "../../include/lom/types/c_g8cn.h"
#include "../../include/lom/types/c_g9ring.h"
extern unsigned char g_55b57c;
struct G5PkA { int *f48c2b0() __asm__("__ZN5G5PkF18pkt_payload_48c2b0Ev"); };
struct G5NetS { int f4b7890(int pl) __asm__("__ZN3G8N7f4b7890Ei"); };
struct G5GsAS : GameState { int net_enqueue_489a30(int *p, int pl); };
int G5GsAS::net_enqueue_489a30(int *p, int pl)
{
    G8Cn *q2 = (G8Cn *)((char *)this + (324288));
    int v;
    if (lom_cld(8, (int *)((char *)this + (343536))) != 0)
        v = ((G5Net *)lom_cld(8, &(*(int *)((char *)this + (343536)))))->f4b7dd0();
    else
        v = 1;
    if (pl == v) {
        char c = g_55b57c + 1;
        g_55b57c = c;
        *((char *)p + 5) = c;
        *((char *)this + (343696)) = *(volatile unsigned *)&g_55b57c & 0xff;
        *(unsigned char *)(p + 2) |= 2;
        return ((G9Ring *)((char *)lom_gv_5cd2c4))->f4c4c10(p);
    }
    int e;
    if (g_5d1e84 != 0)
        e = ((G5NetS *)g_5d1e84)->f4b7890(pl);
    else
        e = 0;
    if (e != 0 && *(int *)(e + 4) != 0 && *(int *)(e + 0x21) == 0) {
        int *q = ((G5PkA *)p)->f48c2b0();
        if (q != 0) {
            switch (*(unsigned char *)((char *)p + 4)) {
            case 0x1f:
            case 0x32:
            case 0x3d:
            case 0x41:
                break;
            default:
                if ((q[1] & (1 << pl)) == 0)
                    return 0;
            }
        }
        return q2->f4b8020(p, pl);
    }
    return 0;
}
