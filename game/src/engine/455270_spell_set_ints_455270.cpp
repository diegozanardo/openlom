#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G2rSl {
    char p[0x14];
    char lom_gap_0[20]; int f14; char lom_gap_1[4]; int  f18; char lom_gap_2[4]; int  f1c;
    void spell_set_ints_455270(int a, int b, int c);
};
void G2rSl::spell_set_ints_455270(int a, int b, int c)
{
    lom_cst(8, &(f14),  (a));
    lom_cst(8, &(f18),  (b));
    lom_cst(8, &(f1c),  (c));
}
