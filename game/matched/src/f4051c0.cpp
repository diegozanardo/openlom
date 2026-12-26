#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) O { char pad[0xc0]; char lom_gap_0[184]; char a; char b; short c; };
struct S { int f(O *o); };
int S::f(O *o) { o->a = 0x13; o->b = 0; o->c = -1; return 1; }
