#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60};
struct __attribute__((aligned(8))) G11Sl {
    int pad[4];
    char lom_gap_0[16]; int w[22];
    int slot_get_51fe50(int a);
char lom_gap_1[48]; };
int G11Sl::slot_get_51fe50(int a)
{
    if (a >= 0 && a < 22)
        return w[((lom_cm(lom_cv0, lom_cs0, 16, 16 + lom_ix(a) * 4) - 32) / 4)];
    return -1;
}
