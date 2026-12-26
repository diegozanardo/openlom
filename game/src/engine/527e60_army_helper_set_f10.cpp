#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) T {
    char p00[0x10];
    char lom_gap_0[8]; int f10;
    char lom_gap_1[4]; char p14[0x24 - 0x14];
    char lom_gap_2[16]; unsigned flags;
    char lom_gap_3[4]; char p28[0x48 - 0x28];
    char lom_gap_4[8]; int f48;
    int army_helper_set_f10(int k, int v);
};
int T::army_helper_set_f10(int k, int v)
{
    flags |= 8;
    f48 = -1;
    if (k != 0x9c)
        return 0;
    f10 = v;
    return 1;
}
