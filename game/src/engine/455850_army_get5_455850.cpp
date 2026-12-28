#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G3AArmy5 {
    char p[0x3c];
    char lom_gap_0[60]; int f3c; char lom_gap_1[4]; int  f40; char lom_gap_2[4]; int  f44; char lom_gap_3[4]; int  f48;
    char lom_gap_4[4]; char unit_count;
    void army_get5(int *a, int *b, int *c, int *d, int *e);
};
void G3AArmy5::army_get5(int *a, int *b, int *c, int *d, int *e)
{
    *a = lom_cld(8, &(f3c));
    *b = lom_cld(8, &(f40));
    *c = unit_count;
    *d = lom_cld(8, &(f44));
    *e = lom_cld(8, &(f48));
}
