#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) S { char p[0x6c]; char lom_gap_0[88]; int n; void g(int, int) __asm__("__ZN1S1fEii$2b5a6ee4"); void f(int a, int b, int c); };
void S::f(int a, int b, int c)
{
    if (a < 0) a = 0;
    if (b >= n) b = n - 1;
    for (; a <= b; a++) g(a, c);
}
