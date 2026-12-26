#include "../../include/lom/unit.h"
extern int g_583718;
struct __attribute__((aligned(8))) T49aba0 {
    char p[0x110];
    char lom_gap_0[16]; int f110; char lom_gap_1[4]; int  f114; int  f118;
    void a() __asm__("__ZN4G6Sn7f49ab00Ev");
    T49aba0 *army_ctor_49aba0();
};
T49aba0 *T49aba0::army_ctor_49aba0()
{
    lom_cst(8, &(f110),  (0));
    f114 = 0;
    f118 = 1;
    g_583718 += 0x124;
    a();
    return this;
}
