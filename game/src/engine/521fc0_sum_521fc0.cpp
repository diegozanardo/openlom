#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72};
struct __attribute__((aligned(8))) G11Pq {
    char pad[0x14];
    char lom_gap_0[20]; int a[12];
    char lom_gap_1[48]; int n;
};
struct __attribute__((aligned(8))) G11Sq {
    int pad;
    char lom_gap_0[4]; int w4;
    void *f521e00() __asm__("__ZN5G11Id13lookup_521e00Ev");
    G11Pq *f5291e0() __asm__("__ZN5G12Sl7f5291e0Ev");
    int sum_521fc0();
};
int G11Sq::sum_521fc0()
{
    if (!f521e00())
        return 0;
    G11Pq *p = f5291e0();
    if (!p)
        return w4;
    int s = 0;
    for (int i = 0; i < p->n; i++)
        s += p->a[((lom_cm(lom_cv0, lom_cs0, 19, 20 + lom_ix(i) * 4) - 40) / 4)];
    w4 = s;
    return s;
}
