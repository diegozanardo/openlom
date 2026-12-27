#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
extern char g_5cd358[];
extern int g_583ad4;
extern int g_583ad8;
struct __attribute__((aligned(8))) G5NetC {
    char p0[0x390];
    char lom_gap_0[16]; int f390;
    int f4b7dd0() __asm__("__ZN3G8N7f4b7dd0Ev");
};
struct G5XferD { int f4b7410(int a, int b, int c) __asm__("__ZN6J2Xfer7f4b7410Eiii"); };
struct G5GsP : GameState { int net_xfer_ack_483f30(int *p); };
int G5GsP::net_xfer_ack_483f30(int *p)
{
    if (*(int *)((char *)this + (32200)) != 0) {
        int same;
        if (g_5d1e84 != 0) {
            int a = ((G5NetC *)g_5d1e84)->f390;
            int b = ((G5NetC *)g_5d1e84)->f4b7dd0();
            same = a == b;
        } else {
            same = 1;
        }
        if (same) {
            if ((LOM_UNSHIFTED("src/eng/483f30_net_xfer_ack_483f30.cpp:24: []: object of unknown layout"), p[1]) == g_583ad4 && (LOM_UNSHIFTED("src/eng/483f30_net_xfer_ack_483f30.cpp:24: []: object of unknown layout"), p[2]) == g_583ad8) {
                *(unsigned *)((char *)this + (32204)) &= ~(1 << *p);
                *(unsigned *)((char *)this + (32208)) &= ~(1 << *p);
            } else {
                ((G5XferD *)&g_5cd358)->f4b7410(0x4d, *p, -1);
                return 1;
            }
        }
    }
    return 1;
}
