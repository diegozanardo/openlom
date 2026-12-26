#include "../../include/lom/unit.h"
struct R { char pad[0x38]; int v[8]; };
struct S { char p0[0x10]; char lom_gap_0[8]; R *rows; int n; int f(int i, int j) __asm__("__ZN1S1fEii$b37581ed"); };
int S::f(int i, int j)
{
    if (i >= 0 && i < n && j >= 0 && j < 8)
        return rows[i].v[j];
    return -1;
}
