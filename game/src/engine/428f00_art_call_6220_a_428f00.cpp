#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
struct G1DOb {
    int f4d6220(void *p, int i, lom_iptr v) __asm__("__ZN10FieldTable7pop_idxEP10GameScriptiPv");
    void f4d61e0(void *p, int i, lom_iptr v);
};
extern G1DOb g_5788b8;
struct G1DS15 {
    int art_call_6220_a_428f00(void *p, int i);
};
int G1DS15::art_call_6220_a_428f00(void *p, int i)
{
    return g_5788b8.f4d6220(p, i, LOM_P2I(this));
}
#else
struct G1DOb {
    int f4d6220(void *p, int i, lom_iptr v);
    void f4d61e0(void *p, int i, lom_iptr v);
};
extern G1DOb g_5788b8;
struct G1DS15 {
    void art_call_6220_a_428f00(void *p, int i);
};
void G1DS15::art_call_6220_a_428f00(void *p, int i)
{
    g_5788b8.f4d6220(p, i, LOM_P2I(this));
}
#endif
