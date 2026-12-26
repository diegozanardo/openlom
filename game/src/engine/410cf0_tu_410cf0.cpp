#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G1CTab5780 {
    char b[8];
    bool f4d6220(void *, int, void *) __asm__("__ZN10FieldTable7pop_idxEP10GameScriptiPv");
char lom_gap_0[8]; };
extern G1CTab5780 g_578080;
struct G1CW410cf0 {
    bool tu_410cf0(void *a, int b);
};
bool G1CW410cf0::tu_410cf0(void *a, int b)
{
    return g_578080.f4d6220(a, b, this);
}
