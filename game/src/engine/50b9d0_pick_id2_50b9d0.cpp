#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G11Pk2 {
    char p[0x6a8];
    char lom_gap_0[1008]; int a;
    char lom_gap_1[4]; int an;
    char lom_gap_2[4]; char q[0xc84 - 0x6b0];
    char lom_gap_3[908]; int b;
    char lom_gap_4[4]; int bn;
    int f50b9a0() __asm__("__ZN5G11Pk14pick_id_50b9a0Ev");
    int pick_id2_50b9d0();
};
int G11Pk2::pick_id2_50b9d0()
{
    int r = f50b9a0();
    if (r >= 0) {
        if (r == a)
            return b;
        return a;
    }
    return r;
}
