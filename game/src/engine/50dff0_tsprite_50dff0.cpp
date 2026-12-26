#include "../../include/lom/unit.h"
#include "../../include/lom/lp64.h"
struct O50dff0 {
    void m(lom_iptr, int, void *) __asm__("__ZN10FieldTable8push_idxEP10GameScriptiPv");
};
extern O50dff0 g_5d2ce0;
struct T50dff0 {
    void tsprite_50dff0(lom_iptr a, int b);
};
void T50dff0::tsprite_50dff0(lom_iptr a, int b)
{
    g_5d2ce0.m(a, b, this);
}
