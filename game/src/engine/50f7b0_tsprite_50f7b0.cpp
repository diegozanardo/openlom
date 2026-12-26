#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) Td50f7b0 {
    char p[0x20];
    char lom_gap_0[32]; int f20; char lom_gap_1[4]; int  f24;
};
struct L50f7b0 {
    Td50f7b0 *m(int) __asm__("__ZN4G7Ar7f4b0ee0Ei");
};
extern L50f7b0 g_5cd304;
struct __attribute__((aligned(8))) T50f7b0 {
    char p[0x48];
    char lom_gap_0[72]; int f48;
    int tsprite_50f7b0(int *out);
};
int T50f7b0::tsprite_50f7b0(int *out)
{
    Td50f7b0 *d = g_5cd304.m(f48);
    if (d == 0)
        return 0;
    *out = lom_cld(8, &(d->f20));
    return d->f24;
}
