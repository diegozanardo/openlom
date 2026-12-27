#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
extern char g_5aa64c[];
struct G8Rm { int f48a400() __asm__("__ZN6G5GsAW15net_role_48a400Ev"); };
void G8Cn::f4b7f90()
{
    int b;
    if (g_5d1e84 != 0) {
        int t = g_5d1e84->f390;
        b = t == g_5d1e84->f4b7dd0();
    } else
        b = 1;
    if (b) {
        if (((G8Rm *)&g_res)->f48a400() == 0) {
            int c;
            if (g_5d1e84 != 0)
                c = ((G8N *)g_5d1e84)->f4b78c0();
            else
                c = 1;
            int x = 2 - c;
            x &= (x < 0) - 1;
            ((G8Sl *)&g_5aa64c)->f4b1cc0(1, x, 0);
            ((G8Sl *)&g_5aa64c)->f4b1d00(1, 8 - c, 1);
        }
    }
}
