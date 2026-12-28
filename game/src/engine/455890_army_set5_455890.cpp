#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G3AArmy5s {
    char p[0x3c];
    char lom_gap_0[60]; int f3c; char lom_gap_1[4]; int  f40; char lom_gap_2[4]; int  f44; char lom_gap_3[4]; int  f48;
    char lom_gap_4[4]; char unit_count;
    void army_set5(int a, int b, char c, int d, int e);
};
void G3AArmy5s::army_set5(int a, int b, char c, int d, int e)
{
    lom_cst(8, &(f3c),  (a));
    lom_cst(8, &(f40),  (b));
    unit_count = c;
    lom_cst(8, &(f44),  (d));
    lom_cst(8, &(f48),  (e));
}
