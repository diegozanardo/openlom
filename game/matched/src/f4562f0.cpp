#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) C { int a; char lom_gap_0[4]; unsigned f; };
struct S { char p0[0x64]; char lom_gap_0[84]; C *cells; int pad; int w; void f(int x, int y) __asm__("__ZN1S1fEii$2b5a6ee4"); };
void S::f(int x, int y)
{
    int i = w * y + x;
    cells[i].f &= 0xffe3ffff;
    cells[i].f |= 0x100000;
}
