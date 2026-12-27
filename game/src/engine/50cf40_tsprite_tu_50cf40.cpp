#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/types/c_owner.h"
struct PoolQ {
    int f4923e0(lom_iptr a, lom_iptr b) __asm__("__ZN8G6ImpArr7f4923e0Ell");
    LOM_VPI f492850(int a) __asm__("__ZN8G6ImpArr7f492850Ei");
};
struct ItemQ {
    int f49b450(lom_iptr a, int b) __asm__("__ZN4E2Sn7sn_loadEPhPi");
};
extern PoolQ g_5a7b50;
extern int g_5aa780;
struct __attribute__((aligned(8))) TspX {
    char p00[0x28];
    char lom_gap_0[36]; int h;
    int stamp;
    lom_uptr f50ce50(int s) __asm__("__ZN4Self17tsprite_tu_50ce50Ei");
    int tsprite_tu_50cf40();
};
int TspX::tsprite_tu_50cf40()
{
    if (h < 0) {
        lom_uptr r = f50ce50(g_5aa780);
        if (!r)
            return -1;
        h = g_5a7b50.f4923e0(r, 0);
        stamp = g_5aa780;
        return h;
    }
    if (stamp != g_5aa780) {
        lom_uptr e = f50ce50(g_5aa780);
        if (!e)
            return -1;
        ItemQ *it = (ItemQ *)g_5a7b50.f492850(h);
        if (!it)
            return -1;
        if (!it->f49b450(e, 0))
            return -1;
        stamp = g_5aa780;
        ((Owner &)g_584ae8).f4f6670((lom_iptr)it);
        return h;
    }
    return h;
}
