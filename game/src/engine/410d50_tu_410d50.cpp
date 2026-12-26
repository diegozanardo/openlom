#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G1CTab578090 {
    char b[8];
    bool f4d61e0(void *, int, void *) __asm__("__ZN10FieldTable8push_idxEP10GameScriptiPv");
char lom_gap_0[8]; };
extern G1CTab578090 g_578090;
struct G1CW410d50 {
    bool tu_410d50(void *a, int b);
};
bool G1CW410d50::tu_410d50(void *a, int b)
{
    return g_578090.f4d61e0(a, b, this);
}
