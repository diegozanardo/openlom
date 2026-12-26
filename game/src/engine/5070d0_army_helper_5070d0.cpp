#include "../../include/lom/unit.h"
extern int g_5aa7d4, g_5aadb0;
struct __attribute__((aligned(8))) T5070d0 {
    char p[0x48];
    char lom_gap_0[72]; int f48;
    char lom_gap_1[4]; char q[0x5cc - 0x4c];
    char lom_gap_2[840]; unsigned f5cc;
    void a() __asm__("__ZN4Self18army_helper_506ec0Ev");
    int b() __asm__("__ZN1S1fEv$0add5e03");
    int c() __asm__("__ZN5G11Af18army_flag29_506100Ev");
    int d() __asm__("__ZN6ArmyQL18army_player_420580Ev");
    void e(int) __asm__("__ZN5G11Ha25army_flag29_spread_506fb0Ei");
    void army_helper_5070d0();
};
void T5070d0::army_helper_5070d0()
{
    a();
    if (b() > 0 && c() != 0) {
        if (d() == 0) {
            e(0);
            return;
        }
        int pl = g_5aa7d4;
        if (f48 == pl)
            pl = g_5aadb0;
        if ((1 << pl) & f5cc) {
            e(0);
            return;
        }
        f5cc |= 1 << pl;
        e(1);
    }
}
