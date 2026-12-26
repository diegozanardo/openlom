#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../../include/lom/lp64.h"
struct G1DOb {
    int f4d6220(void *p, int i, lom_iptr v) __asm__("__ZN10FieldTable7pop_idxEP10GameScriptiPv");
    void f4d61e0(void *p, int i, lom_iptr v);
};
extern G1DOb g_578810;
struct G1DS17 {
    int art_call_6220_b_428f40(void *p, int i);
};
int G1DS17::art_call_6220_b_428f40(void *p, int i)
{
    if (i < 0x15)
        return 0;
    return g_578810.f4d6220(p, i - 0x15, LOM_P2I(this));
}
