#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/c_g4cclip.h"
struct G10Rw {
    G10Rw *f48d810(int i) __asm__("__ZN4G5Ui7f48d810Ei");
    Rect4 *f48eb70(Rect4 *r) __asm__("__ZN5G5Win7f48eb70EP6G5Rect");
    Rect4 *f48ec90(Rect4 *r);
};
struct G10Rg : G4CClip {};
struct __attribute__((aligned(8))) G10Rp {
    char p[0x22fbc];
    char lom_gap_0[852]; G10Rg rg;
    int f505750(unsigned id) __asm__("__ZN5G11Na25ui_any_hit_or_self_505750Ej");
    G10Rw *f5005f0(unsigned id) __asm__("__ZN5G10Tb14tab_get_5005f0Ej");
    void rect_500710(unsigned id, int j);
};
void G10Rp::rect_500710(unsigned id, int j)
{LOM_UNSHIFTED("src/eng/48dc80_win_dispatch_48dc80.cpp: view unknown step: P:214743@76 + 0x0 as V:__ZN5G10Rp11rect_500710Eji:w:51656@src/eng/500710_rect_500710.cpp");
    if (f505750(id)) {
        G10Rw *a = f5005f0(id);
        G10Rw *w = a->f48d810(j);
        if (w) {
            Rect4 r;
            Rect4 *q = w->f48eb70(&r);
            rg.f476010(*q);
        }
    }
}
