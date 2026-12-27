#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/army_unit.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/types/c_G9Ct.h"
#ifdef __LP64__
extern "C" void lom_dbg_tn(const char *, long, long, long, long);
#endif
struct Qs : G9Ct {
};
struct ArmyH : ArmyA {
    void army_step_404000(Entity *a);
    void f407fd0(Entity *, LOM_VPI, int, int, int, int) __asm__("__ZN6ArmyAi16army_step_407fd0EP4Ent7P6Entityijii");
};
#define REST \
    ((Entity *)a)->f498e70(&l4, &l8, &l9, &dir); \
    if (PF(a, int, 0x44) != dir && dir >= 0 && dir <= 7) { \
        ((Entity *)a)->army_tu_4193e0(dir); \
        return; \
    } \
    ((ArmyUnit *)this)->army_helper_403c30(a); \
    return;
void ArmyH::army_step_404000(Entity *a)
{
    int l4, l8;
    char l9, dir;
#ifdef __LP64__
    lom_dbg_tn("astep", lom_cld ( 8 , & ( a->location) ) , ( lom_cld ( 8 , & PF(this, int, 16 ) )), 0, 0);
#endif
    if (a->location == PF(this, int, 16)) {
        ((Entity *)a)->f498e70(&l4, &l8, &l9, &dir); if (PF(a, int, 136) != dir && dir >= 0 && dir <= 7) { ((Entity *)a)->army_tu_4193e0(dir); return; } ((ArmyUnit *)this)->army_helper_403c30(a); return;
    }
    int d = g_state.map.chebyshev(a->location, PF(this, int, 16));
    int dr = g_state.map.direction(a->location, PF(this, int, 16));
    int r = ((Qs *)&g_state.map)->f4edc30(PF(this, int, 16), PF(a, int, 168));
    if (r == 0 && d < 3) {
        ((Entity *)a)->f498e70(&l4, &l8, &l9, &dir); if (PF(a, int, 136) != dir && dir >= 0 && dir <= 7) { ((Entity *)a)->army_tu_4193e0(dir); return; } ((ArmyUnit *)this)->army_helper_403c30(a); return;
    }
    f407fd0(a, 0, d, dr, 0, PF(this, int, 16));
}
