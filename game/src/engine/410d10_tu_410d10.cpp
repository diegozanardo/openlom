#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G1CTab578080 {
    char b[8];
    bool f4d61e0(void *, int, void *) __asm__("__ZN10FieldTable8push_idxEP10GameScriptiPv");
char lom_gap_0[8]; };
extern G1CTab578080 g_578080;
struct G1CW410d10 {
    bool tu_410d10(void *a, int b);
};
bool G1CW410d10::tu_410d10(void *a, int b)
{
    return g_578080.f4d61e0(a, b, this);
}
