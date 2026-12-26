#include "../../include/lom/unit.h"
#include "../../include/lom/lp64.h"
struct S { void g(lom_iptr, unsigned short, int, int) __asm__("__ZN5G10Ob7f4f31f0Eltit"); void f(lom_iptr a, unsigned short b, int c); };
void S::f(lom_iptr a, unsigned short b, int c) { g(a, b, c, 0); }
