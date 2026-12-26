#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) Item { char d[0x4c]; int h() __asm__("__ZN5G12Sl7f525fc0Ev"); char lom_gap_0[44]; };
struct __attribute__((aligned(8))) S { char p0[0x4c]; char lom_gap_0[76]; int count; char lom_gap_1[4]; char p1[0xc4 - 0x50]; char lom_gap_2[108]; Item items[1]; int f() __asm__("__ZN1S1fEv$0add5e03"); };
int S::f()
{
    int n = 0;
    for (int i = 0; i < count; i++) {
        if (items[i].h() == 2) n++;
    }
    return n;
}
