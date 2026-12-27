#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/game/items/artifacts.h"
struct G1DOb {
    int f4d6220(void *p, int i, lom_iptr v);
    int f4d61e0(void *p, int i, lom_iptr v) __asm__("__ZN10FieldTable8push_idxEP10GameScriptiPv");
};
extern G1DOb g_578810;
struct G1DS18 {
    int f428f20(void *p, int i) __asm__("__ZN6G1DS1622art_call_61e0_a_428f20EPvi");
    int art_call_61e0_b_428f70(void *p, int i);
};
int G1DS18::art_call_61e0_b_428f70(void *p, int i)
{
    if (i < 0x15) {
        G1DS18 *d = (G1DS18 *)h427b80(*(int *)this);
        if (d == 0)
            return 0;
        return d->f428f20(p, i);
    }
    return g_578810.f4d61e0(p, i - 0x15, LOM_P2I(this));
}
