#include "../../include/lom/unit.h"
extern int rand() __asm__("_rand");
struct T { int n; int *v; };
struct __attribute__((aligned(8))) S { char p[0x3c]; char lom_gap_0[44]; int def; int f(T *t); };
int S::f(T *t)
{
    if (t == 0) return def;
    if (t->n <= 0) return def;
    return t->v[rand() % t->n];
}
