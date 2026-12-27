#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/c_g4cclip.h"
struct G10Rw {
    Rect4 *f48ec90(Rect4 *r) __asm__("__ZN5G5Win7f48ec90EP6G5Rect");
};
struct G10Rg : G4CClip {};
struct __attribute__((aligned(8))) G10Rp {
    char p[0x22fbc];
    char lom_gap_0[852]; G10Rg rg;
    int f505750(unsigned id) __asm__("__ZN5G11Na25ui_any_hit_or_self_505750Ej");
    G10Rw *f5005f0(unsigned id) __asm__("__ZN5G10Tb14tab_get_5005f0Ej");
    void rect_500780(unsigned id);
};
void G10Rp::rect_500780(unsigned id)
{
    if (f505750(id)) {
        G10Rw *w = f5005f0(id);
        Rect4 r;
        Rect4 *q = w->f48ec90(&r);
        rg.f476010(*q);
    }
}
