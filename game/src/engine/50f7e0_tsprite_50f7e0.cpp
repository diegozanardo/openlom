#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) Td50f7e0 {
    char p[0x20];
    char lom_gap_0[32]; int f20; char lom_gap_1[4]; int  f24;
};
struct L50f7e0 {
    Td50f7e0 *m(int) __asm__("__ZN4G7Ar7f4b0ee0Ei");
};
extern L50f7e0 g_5cd304;
struct __attribute__((aligned(8))) T50f7e0 {
    char p[0x48];
    char lom_gap_0[72]; int f48;
    int tsprite_50f7e0(int a);
};
int T50f7e0::tsprite_50f7e0(int a)
{
    Td50f7e0 *d = g_5cd304.m(f48);
    if (d == 0)
        return 0;
    if (d->f20 != a)
        return 0;
    return d->f24;
}
