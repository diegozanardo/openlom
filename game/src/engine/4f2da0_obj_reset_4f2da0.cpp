#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
struct __attribute__((aligned(8))) G10Rs {
    char p[0x34];
    char lom_gap_0[8]; int fl;
    char p2[0x14];
    char lom_gap_1[16]; float f4c;
    char p3[4];
    int i54;
    int i58;
    char lom_gap_2[4]; int i5c;
    char lom_gap_3[4]; int i60;
    char lom_gap_4[4]; int i64;
    char p4[4];
    int i6c;
    void obj_reset_4f2da0();
};
void G10Rs::obj_reset_4f2da0()
{
    fl = 0;
    fl |= 4;
    fl &= ~1;
    fl &= ~2;
    f4c = 100.0f;
    i54 = 100;
    lom_cst(8, &(i58),  (0));
    i64 = 0;
    lom_cst(8, &(i5c),  (0));
    lom_cst(8, &(i60),  (0));
    lom_cst(8, &(i6c),  (0));
}
