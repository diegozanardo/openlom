#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G3AArmy {
    char p[0x30];
    char lom_gap_0[48]; int f30;
    char lom_gap_1[4]; char q[4];
    char lom_gap_2[4]; int f38;
    char lom_gap_3[4]; char r[0x4d - 0x3c];
    char lom_gap_4[16]; char f4d;
    void army_set_target(int v);
};
void G3AArmy::army_set_target(int v)
{
    lom_cst(8, &(f38),  (v));
    if (f30 != 2) {
        f4d = 8;
        return;
    }
    if (v < 0) {
        f4d = 8;
        return;
    }
    if (v == 0)
        f4d = 4;
}
