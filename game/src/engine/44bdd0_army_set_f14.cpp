#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) Army {
    char p[0x14];
    char lom_gap_0[20]; int f14;
    void army_set_f14(int v);
};
void Army::army_set_f14(int v)
{
    lom_cst(8, &(f14),  (v));
}
