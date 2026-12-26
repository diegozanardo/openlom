#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G2dArmyF14 {
    char p[0x14];
    char lom_gap_0[20]; int f14;
    int army_sub_f14_44bdb0(int n);
};
int G2dArmyF14::army_sub_f14_44bdb0(int n)
{
    if (f14 < n)
        return 0;
    f14 -= n;
    return 1;
}
