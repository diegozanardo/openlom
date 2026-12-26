#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72};
struct __attribute__((aligned(8))) G11Pq {
    char pad[0x14];
    char lom_gap_0[20]; int a[12];
    char lom_gap_1[48]; int n;
};
struct __attribute__((aligned(8))) G11En {
    char pad[0x120];
    char lom_gap_0[92]; int w120;
};
struct __attribute__((aligned(8))) G11Sq {
    int pad;
    char lom_gap_0[4]; int w4;
    G11En *f521e00() __asm__("__ZN5G11Id13lookup_521e00Ev");
    G11Pq *f5291e0() __asm__("__ZN5G12Sl7f5291e0Ev");
    void f527e90(int, int *) __asm__("__ZN5G12Sl7f527e90ElPi");
    void sum_522000(int *out, int *io);
};
void G11Sq::sum_522000(int *out, int *io)
{
    G11Pq *p = f5291e0();
    if (!p) {
        *out = w4;
        f527e90(0x2f, io);
        return;
    }
    int s = 0;
    for (int i = 0; i < p->n; i++)
        s += p->a[((lom_cm(lom_cv0, lom_cs0, 19, 20 + lom_ix(i) * 4) - 40) / 4)];
    w4 = s;
    *out = s;
    f527e90(0x2f, io);
    G11En *e = f521e00();
    if (e)
        *io = e->w120 * *io;
    else
        *io = *out;
}
