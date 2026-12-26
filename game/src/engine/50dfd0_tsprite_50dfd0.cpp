#include "../../include/lom/unit.h"
#include "../../include/lom/lp64.h"
struct O50dfd0 {
    void m(lom_iptr, int, void *) __asm__("__ZN10FieldTable7pop_idxEP10GameScriptiPv");
};
extern O50dfd0 g_5d2ce0;
struct T50dfd0 {
    void tsprite_50dfd0(lom_iptr a, int b);
};
void T50dfd0::tsprite_50dfd0(lom_iptr a, int b)
{
    g_5d2ce0.m(a, b, this);
}
