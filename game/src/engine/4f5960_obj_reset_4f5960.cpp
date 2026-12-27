#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
struct __attribute__((aligned(8))) G10Rt {
    char p0[4];
    char lom_gap_0[4]; int i4;
    char lom_gap_1[4]; int i8;
    char lom_gap_2[4]; char pc[8];
    char lom_gap_3[8]; int i14;
    char lom_gap_4[4]; char p18[4];
    char lom_gap_5[4]; int i1c;
    char lom_gap_6[4]; int i20;
    char lom_gap_7[4]; int i24;
    char lom_gap_8[4]; int i28;
    char lom_gap_9[4]; int i2c;
    char lom_gap_10[4]; int i30;
    char lom_gap_11[4]; char b34;
    char p35[3];
    char lom_gap_12[4]; int i38;
    char lom_gap_13[4]; int i3c;
    char lom_gap_14[4]; int i40;
    void obj_reset_4f5960();
};
void G10Rt::obj_reset_4f5960()
{
    lom_cst(8, &(i1c),  (-1));
    lom_cst(8, &(i28),  (-1));
    lom_cst(8, &(i4),  (-1));
    lom_cst(8, &(i2c),  (0));
    lom_cst(8, &(i20),  (-1));
    lom_cst(8, &(i24),  (0));
    lom_cst(8, &(i38),  (-1));
    lom_cst(8, &(i3c),  (0));
    lom_cst(8, &(i40),  (0));
    lom_cst(8, &(i30),  (1));
    b34 = 0;
    lom_cst(8, &(i14),  (-1000));
    lom_cst(8, &(i8),  (0));
}
