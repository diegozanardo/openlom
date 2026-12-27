#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
extern char g_5cd2c4[];
struct G5Chk4 { unsigned f48a400() __asm__("__ZN6G5GsAW15net_role_48a400Ev"); };
struct G5Q3 { int f5262b0() __asm__("__ZN6G12Set7f5262b0Ev"); void f4c4d30(int h) __asm__("__ZN6G9Ring7f4c4d30Ei"); };
struct G5Q4 { int f4c4d00() __asm__("__ZN6G9Ring7f4c4d00Ev"); char *f4c4cf0() __asm__("__ZN6G9Ring7f4c4cf0Ev"); };
struct G5PkB { unsigned *f48c2b0() __asm__("__ZN5G5PkF18pkt_payload_48c2b0Ev"); };
struct G5GsAT : GameState { int net_fix_deadlines_489ff0(); };
int G5GsAT::net_fix_deadlines_489ff0()
{
    int n;
    unsigned me = ((G5Chk4 *)&g_res)->f48a400();
    n = ((G5Q4 *)&g_5cd2c4)->f4c4d00();
    int h = ((G5Q3 *)((char *)lom_gv_5cd2c4))->f5262b0();
    if (0 < n) {
        do {
            char *e = ((G5Q4 *)&g_5cd2c4)->f4c4cf0();
            if (*(unsigned char *)(e + 7) == me) {
                unsigned *q = ((G5PkB *)e)->f48c2b0();
                if (q != 0 && q[1] == 0 && *q != 0xfffffffe && *q > (unsigned)g_583560)
                    *q = g_583560;
            }
            n--;
        } while (n != 0);
    }
    ((G5Q3 *)((char *)lom_gv_5cd2c4))->f4c4d30(h);
    net_step_all_48a1b0();
    return 1;
}
