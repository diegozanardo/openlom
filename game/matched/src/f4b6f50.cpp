#include "../../include/lom/unit.h"
extern int tbl[];
struct S { void f(int i) __asm__("__ZN1S1fEi$fa5c58ee"); };
void S::f(int i) { tbl[i] = 1; }
