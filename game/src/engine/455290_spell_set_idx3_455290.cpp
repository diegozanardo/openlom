#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44};
struct __attribute__((aligned(8))) G2rSl {
    char p[0x20];
    char lom_gap_0[32]; int f20[6];
    void spell_set_idx3_455290(int i, int v);
};
void G2rSl::spell_set_idx3_455290(int i, int v)
{
    if (i >= 0 && i < 3)
        lom_cst(8, &(f20[((lom_cm(lom_cv0, lom_cs0, 12, 32 + lom_ix(i) * 4) - 64) / 4)]),  (v));
}
