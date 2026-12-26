#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) Slots {
    int f00;
    char lom_gap_0[4]; char p04[0x1c - 0x04];
    char lom_gap_1[20]; int f1c; int  f20; int  f24; int  f28; int  f2c; int  f30;
    Slots *cls9_slots_init();
};
Slots *Slots::cls9_slots_init()
{
    lom_cst(8, &(f00),  (0));
    f1c = -1;
    f20 = -1;
    f24 = -1;
    f28 = -1;
    f2c = -1;
    f30 = -1;
    return this;
}
