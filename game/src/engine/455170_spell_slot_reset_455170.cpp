#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G2rSl {
    char p[0x2c];
    char lom_gap_0[44]; int f2c; char lom_gap_1[4]; int  f30;
    char lom_gap_2[4]; char f34; char  f35; char  f36;
    char p37;
    char lom_gap_3[4]; int f38; char lom_gap_4[4]; int  f3c; char lom_gap_5[4]; int  f40; char lom_gap_6[4]; int  f44; char lom_gap_7[4]; int  f48;
    char lom_gap_8[4]; char f4c;
    void spell_slot_reset_455170();
};
void G2rSl::spell_slot_reset_455170()
{
    lom_cst(8, &(f38),  (-1));
    lom_cst(8, &(f3c),  (-1));
    lom_cst(8, &(f40),  (-1));
    f4c = -1;
    f34 = -1;
    f35 = -1;
    f36 = -1;
    lom_cst(8, &(f44),  (-1));
    lom_cst(8, &(f2c),  (-1));
    lom_cst(8, &(f30),  (-1));
    lom_cst(8, &(f48),  (-1));
}
