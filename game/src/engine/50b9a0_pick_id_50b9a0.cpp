#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G11Pk {
    char p[0x6a8];
    char lom_gap_0[1008]; int a;
    char lom_gap_1[4]; int an;
    char lom_gap_2[4]; char q[0xc84 - 0x6b0];
    char lom_gap_3[908]; int b;
    char lom_gap_4[4]; int bn;
    int pick_id_50b9a0();
};
int G11Pk::pick_id_50b9a0()
{
    if (an > 0) {
        if (bn > 0)
            return -1;
        return a;
    }
    if (bn > 0)
        return b;
    return -2;
}
