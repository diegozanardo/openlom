#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
extern int g_5851a0;
extern unsigned g_5af164, g_5af168;
struct G8Rm { int f48a400() __asm__("__ZN6G5GsAW15net_role_48a400Ev"); };
void G8N::f4b7380(int p)
{
    unsigned m = ~(1 << p);
    g_5af164 &= m;
    g_5af168 &= m;
    unsigned r = G2C(unsigned, 19412);
    r &= m;
    G2C(unsigned, 19412) = r;
    if (g_5851a0 != 0 && r == 0)
        f4b69e0();
    if (((G8Rm *)&g_res)->f48a400() == 2) {
        int a[3];
        a[0] = 1;
        a[1] = p - 1;
        ((G8Gs *)&g_state)->f461020(a);
    }
}
