#include "../../include/lom/unit.h"
struct E { int v; char p1[0x18]; };
struct __attribute__((aligned(8))) S { char p0[0x10]; char lom_gap_0[4]; E e[0x100]; int f(int i, int x) __asm__("__ZN1S1fEii$40c0fefd"); };
int S::f(int i, int x)
{
    if (i >= 0 && i <= 0xff) {
        e[i].v = x;
        if (i == 0x20) ((char *)this)[(942)] = (char)x;
        return 1;
    }
    return 0;
}
