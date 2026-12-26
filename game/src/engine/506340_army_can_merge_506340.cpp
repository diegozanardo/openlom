#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G11Cm {
    char p[0x4c];
    char lom_gap_0[76]; int n;
    char lom_gap_1[4]; char q[0x5b4 - 0x50];
    char lom_gap_2[836]; int f5b4;
    char r[0x5d4 - 0x5b8];
    int v5d4;
    int f4c2330() __asm__("__ZN1S1fEv$0add5e03");
    int f420580() __asm__("__ZN6ArmyQL18army_player_420580Ev");
    int army_can_merge_506340();
};
struct G11Cg {
    G11Cm *f482ac0(int a, int b) __asm__("__ZN9GameState4findEii");
};
extern G11Cg g_5aa12c;
int G11Cm::army_can_merge_506340()
{
    if (n > 3)
        return 0;
    if (f4c2330() <= 0)
        return 0;
    if (f420580() != 0 && v5d4 != 0)
        return 0;
    G11Cm *o = g_5aa12c.f482ac0(f5b4, 0);
    if (o != 0 && o->n + n > 3)
        return 0;
    return 1;
}
