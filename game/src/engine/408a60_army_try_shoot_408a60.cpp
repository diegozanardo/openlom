#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/army_unit.h"
extern int g_5a7d8c;
extern int g_555150;
extern Rec1k g_rec_5a7d90[];
struct ArmyL : ArmyA {
    int is_current()
    {
        Rec1k *r = &g_rec_5a7d90[g_5a7d8c];
        return owner == r->state;
    }
};
struct Fx {
    int f532820(int, int, int, int, int) __asm__("__lom_abi_cc8a00dc36");
};
struct Qe {
    Fx *f4c6fc0() __asm__("__ZN4G9Ct7f4c6fc0Ev");
};
struct Msg {
    int id, f4, f8, fc, f10, f14, f18, f1c, f20;
    char pad[0xec - 0x24];
};
struct ArmyH : ArmyUnit {
    int army_try_shoot_408a60(Entity *a, Entity *t);
};
int ArmyH::army_try_shoot_408a60(Entity *a, Entity *t)
{
    if (((Qe *)a)->f4c6fc0()->f532820(a->location, PF(a, int, 2356), t->location, PF(t, int, 2356), 0x3f000000) != 0)
        return 1;
    int s;
    lom_cst(8, &(a->flags),  (a->flags & 0xfffffffb | 2));
    PF(a, int, 2216) = g_555150;
    if ((s = g_rec_5a7d90[g_5a7d8c].state) == a->owner || g_state.f47c9e0_call(a->owner) != 0) {
        Msg m;
        m.id = lom_cld(8, &(a->id));
        m.f4 = -1;
        m.f8 = -1;
        m.f10 = lom_cld(8, &(a->location));
        m.f14 = lom_cld(8, &(t->location));
        m.f18 = 0;
        m.f1c = -1;
        m.f20 = 0;
        g_state.f47c6e0_2(&m, 0x14);
    }
    ((ArmyUnit *)this)->army_helper_401730(a);
    return 0;
}
