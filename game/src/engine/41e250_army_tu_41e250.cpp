#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#ifdef __LP64__
#include "../../include/lom/lp64.h"
#endif
struct Msg {
    int id, f4;
};
struct Rec {
    int own;
    char pad[0x3fc];
    void a(int, int) __asm__("__ZN4D2Bw7bt_swapEii");
};
struct G {
    void a(int, int, int);
};
struct A : ArmyA {
    void b(int) __asm__("__ZN5ArmyH21army_apply_slot_movesEi");
};
extern int g_5a7d8c;
extern int g_5a7bf4, g_5a7bf8;
extern G *g_5a7b78;
struct Self : GameState {
    int army_tu_41e250(Msg *m);
};
int Self::army_tu_41e250(Msg *m)
{
    A *a = (A *)lookup_army(m->id, 0x2f);
    if (!a)
        return 0;
    int owner = a->owner;
    int idx;
    if (owner == PF(g_5a7d90, int, g_5a7d8c << 10) && (a->flags & 0x20))
        idx = lom_cld(8, &(a->id));
    else
        idx = -1;
    a->b(m->f4);
    if (idx >= 0) {
        A *b = (A *)lookup_army(idx, 0x2f);
        if (b && b->unit_count > 0) {
#ifdef __LP64__
            ((GameScript *)g_5a7b78)->exec_checked(g_5a7bf4, LOM_GPAY(g_5a7bf8), 0);
#else
            g_5a7b78->a(g_5a7bf4, g_5a7bf8, 0);
#endif
            net_pop_unit2_4869d0(owner);
            return 1;
        }
        ((Rec *)g_5a7d90)[g_5a7d8c].a(idx, -1);
    }
    net_pop_unit2_4869d0(owner);
    return 1;
}
