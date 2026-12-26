#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) E { int id; char lom_gap_0[4]; int a; char lom_gap_1[4]; int mark; };
struct S { int p0; int count; E *arr; void f(int id) __asm__("__ZN1S1fEi$c7895741"); };
void S::f(int id)
{
    for (int i = 0; i < count; i++)
        if (arr[i].id == id) lom_cst(8, &(arr[i].mark),  (1));
}
