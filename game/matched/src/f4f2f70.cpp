#include "../../include/lom/unit.h"
#include "../../include/lom/lp64.h"
struct B { char p[0xc]; char *base; };
struct S { char p0[0x40]; char lom_gap_0[16]; B *b; char *cur; void f(unsigned x) __asm__("__ZN1S1fEj$397d6869"); };
void S::f(unsigned x)
{
    if (b) cur = b->base + (x & 0xffff) * LOM_SZ(8, 16);
}
