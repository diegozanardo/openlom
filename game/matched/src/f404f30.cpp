#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) O { char pad[0xc0]; char lom_gap_0[184]; char a; char b; short c; };
struct S { int f(O *o, short v); };
int S::f(O *o, short v) { o->a = 0xb; o->b = 0; o->c = v; return 1; }
