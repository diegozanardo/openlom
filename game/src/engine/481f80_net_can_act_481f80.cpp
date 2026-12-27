#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
#include "../../include/lom/types/c_g7lv.h"
extern char g_5af194[];
extern int g_5cc9d4;
struct G5Sess { int f4b78c0() __asm__("__ZN3G8N7f4b78c0Ev"); };
struct G5Chk { int f48a400() __asm__("__ZN6G5GsAW15net_role_48a400Ev"); };
struct G5Gs9 : GameState { int net_can_act_481f80(); };
int G5Gs9::net_can_act_481f80()
{
    int n;
    if (g_5d1e84 != 0)
        n = ((G5Sess *)g_5d1e84)->f4b78c0();
    else
        n = 1;
    if (n > 1) {
        if (((G5Chk *)&g_res)->f48a400() == 1) {
            char a = *((G7Lv *)((char *)this + (2116)))->f4b1db0(2);
            char *q = ((G7Lv *)((char *)this + (2116)))->f4b1db0(2);
            if ((int)q[4] * (int)a != 4) {
                char *pl = (g_5cc9d4 >= 0 && g_5cc9d4 < 16) ? (char *)&g_5af194 + ((lom_ix(g_5cc9d4 * 0x1d84) - 0) / 7556 * 8384 + 0) : 0;
                if ((pl[(5920)] & 2) == 0)
                    return 1;
            }
        }
    }
    return 0;
}
