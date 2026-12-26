#include "../../include/lom/unit.h"
static const int lom_cn0[] = {0,8,16,24,32,40,48,56,64,72,80,88,96,104,112};
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60};
struct __attribute__((aligned(8))) G11Sl {
    int pad[4];
    char lom_gap_0[16]; int w[33];
    int slot_set_51fe20(int a, int b);
    int f51fe50(int a);
};
int G11Sl::slot_set_51fe20(int a, int b)
{
    if (a >= 0 && a < 22) {
        lom_cst(lom_cnw(lom_cn0, 15, (char *)&(w[((lom_cm(lom_cv0, lom_cs0, 16, 16 + lom_ix(a) * 4) - 32) / 4)]) - (char *)(w) + 32), &(w[((lom_cm(lom_cv0, lom_cs0, 16, 16 + lom_ix(a) * 4) - 32) / 4)]),  (b));
        return 1;
    }
    return 0;
}
