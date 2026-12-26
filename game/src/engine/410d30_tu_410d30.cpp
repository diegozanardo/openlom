#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G1CTab578090 {
    char b[8];
    bool f4d6220(void *, int, void *) __asm__("__ZN10FieldTable7pop_idxEP10GameScriptiPv");
char lom_gap_0[8]; };
extern G1CTab578090 g_578090;
struct G1CW410d30 {
    bool tu_410d30(void *a, int b);
};
bool G1CW410d30::tu_410d30(void *a, int b)
{
    return g_578090.f4d6220(a, b, this);
}
