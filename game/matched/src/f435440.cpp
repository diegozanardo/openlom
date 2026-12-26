#include "../../include/lom/unit.h"
struct S { char p0[8]; int a; char p1[4]; int b; int c; int kind; int f() __asm__("__ZN1S1fEv$86ae8014"); };
int S::f()
{
    switch (kind) {
    case 0: return a;
    case 1: case 2: case 3: case 4: case 5: return c;
    case 6: return b;
    default: return -1;
    }
}
