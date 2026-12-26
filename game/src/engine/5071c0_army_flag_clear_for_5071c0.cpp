#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G11Ia {
    char p[0x48];
    char lom_gap_0[72]; int owner;
    char lom_gap_1[4]; char q[0x5cc - 0x4c];
    char lom_gap_2[840]; int mask;
    int army_flag_clear_for_5071c0(int p);
};
int G11Ia::army_flag_clear_for_5071c0(int pl)
{
    if ((mask & 1 << pl) == 0)
        return 1;
    return pl == owner;
}
