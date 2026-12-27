#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
extern EntityTable g_5ae974;
extern char g_5cd18c[];
struct __attribute__((aligned(8))) G5NetB {
    char p0[0x100];
    char lom_gap_0[16]; int f100;
    char p104[0x390 - 0x104];
    int f390;
    int f4b7dd0() __asm__("__ZN3G8N7f4b7dd0Ev");
    char *f4b7890(int i) __asm__("__ZN3G8N7f4b7890Ei");
};
struct G5Obj2 { void f52b260() __asm__("__ZN5G12LC7f52b260Ev"); };
struct G5Obj3 { int f4b1e60(void *a, void *b, int c) __asm__("__lom_abi_3535daa0f9"); };
int f48c420(int k) __asm__("__Z19net_has_from_48c420j");
struct G5GsO : GameState { int net_xfer_begin_483d30(int u1, int u2); };
int G5GsO::net_xfer_begin_483d30(int u1, int u2)
{
    G5Pkt m;
    g_5ae974.clear();
    ((G5Obj2 *)&g_5cd18c)->f52b260();
    int same;
    if (g_5d1e84 != 0) {
        int a = ((G5NetB *)g_5d1e84)->f390;
        int b = ((G5NetB *)g_5d1e84)->f4b7dd0();
        same = a == b;
    } else {
        same = 1;
    }
    if (same && *(int *)((char *)this + (32200)) == 0) {
        if (f48c420(0x5e) == 0) {
            ((G5PktInit *)&m)->f48cc70(0x5e);
            if (((G5Obj3 *)((char *)this + (2116)))->f4b1e60(&m.w15, &m.w19, 1) != 0) {
                *(int *)((char *)this + (32200)) = 1;
                unsigned mask = 0;
                int i = 1;
                G5NetB *n = (G5NetB *)g_5d1e84;
                for (;;) {
                    int c;
                    if (n == 0 || (c = n->f100) < 1)
                        c = 1;
                    if (i > c)
                        break;
                    if (n != 0) {
                        c = n->f4b7dd0();
                        n = (G5NetB *)g_5d1e84;
                    } else {
                        c = 1;
                    }
                    if (i != c) {
                        char *r;
                        if (n != 0) {
                            r = n->f4b7890(i);
                            n = (G5NetB *)g_5d1e84;
                        } else {
                            r = 0;
                        }
                        if (r != 0 && *(int *)(r + 4) != 0)
                            mask |= 1 << i;
                    }
                    i++;
                }
                *(unsigned *)((char *)this + (32208)) = mask;
                *(unsigned *)((char *)this + (32204)) = mask;
                ((G5PktSink *)&g_res)->f489b70(&m);
            }
        }
    }
    return 1;
}
