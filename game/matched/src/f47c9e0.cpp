#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) P { char pad[0x15d8]; char lom_gap_0[328]; unsigned flags; char pad2[0x1d84 - 0x15dc]; char lom_gap_1[500]; };
struct __attribute__((aligned(8))) S { char p0[0x5068]; char lom_gap_0[11672]; P pl[16]; unsigned f(int i) __asm__("__ZN1S1fEi$75dd1d66"); };
unsigned S::f(int i)
{
    P *p;
    if (i < 0 || i >= 16) p = 0;
    else p = &pl[i];
    if (p) return p->flags >> 1 & 1;
    return 0;
}
