#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G2rSp {
    int f0; char lom_gap_0[4]; int  f4;
    char lom_gap_1[4]; char p8[0x20];
    char lom_gap_2[28]; int f28; int  f2c; int  f30; int  f34;
    G2rSp();
};
G2rSp::G2rSp()
{
    lom_cst(8, &(f0),  (0));
    lom_cst(8, &(f4),  (-1));
    f28 = -1;
    f2c = -1;
    f34 = 0;
}
