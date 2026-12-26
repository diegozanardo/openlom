#include "../../include/lom/unit.h"
struct S { int f(int a) __asm__("__ZN1S1fEi$a080fc96"); };
int S::f(int a) { if (a >= 0 && a <= 1) return 1; return 0; }
