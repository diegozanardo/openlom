#include "../../include/lom/unit.h"
struct E { int a; float v; };
struct S { char p[0x54]; char lom_gap_0[68]; E *tab; int idx(int, int) __asm__("__ZN3Map10cell_indexEii"); float f(int a, int b) __asm__("__ZN1S1fEii$eabe2646"); };
extern float zero;
float S::f(int a, int b)
{
    int i = idx(a, b);
    if (tab == 0) return zero;
    return tab[i].v;
}
