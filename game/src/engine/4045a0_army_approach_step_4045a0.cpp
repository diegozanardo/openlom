#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/c_g1bt.h"
#include "../../include/lom/types/army_unit.h"
#include "../../include/lom/types/army_order.h"
struct Qe {
    int f4205e0() __asm__("__ZN6ArmySl16army_slot_4205e0Ev");
    int f420600() __asm__("__ZN6ArmySl16army_slot_420600Ev");
    int f506110(Entity *) __asm__("__ZN5G11Ah24army_flag29_clear_506110EP5G11Ag");
    void f4193e0(int) __asm__("__ZN5ArmyH14army_tu_4193e0Ei");
    void f41efa0(int) __asm__("__ZN5Ent4121army_set_state_41efa0Ei");
};
struct ArmyH : ArmyUnit {
    void army_approach_step_4045a0(Entity *a);
    int f4019f0(Entity *, Entity *, int) __asm__("__lom_abi_cd91729c9a");
};
void ArmyH::army_approach_step_4045a0(Entity *a)
{
    int range;
    if (((Qe *)a)->f4205e0() != 0)
        range = ((Qe *)a)->f420600();
    else
        range = 1;
    Entity *t = g_state.find(((ArmyOrder *)this)->target, 0);
    if (t != 0) {
        if (((G1BT *)t)->combat_unit_blocked_flags_407d50() != 0)
            return;
        if (t->owner == a->owner)
            return;
        if (((Qe *)a)->f506110(t) == 0)
            return;
    }
    int d = g_state.map.chebyshev(a->location, t->location);
    int dir = g_state.map.direction(a->location, t->location);
    if (dir == 8 || d > range)
        return;
    if (((Qe *)a)->f4205e0() != 0) {
        if (PF(a, int, 136) != dir) {
            ((Qe *)a)->f4193e0(dir);
            return;
        }
        if (d >= 2) {
            if (g_state.f47c9e0_call(a->owner) == 0) {
                ((Qe *)a)->f41efa0(4);
                return;
            }
            if (((ArmyUnit *)this)->army_try_shoot_408a60(a, t) == 0)
                return;
            if (((ArmyUnit *)this)->army_helper_4094d0(a, t) != 0)
                return;
            ((Qe *)a)->f41efa0(4);
            return;
        }
    } else {
        if (f4019f0(a, t, dir) == 0)
            return;
    }
    ((Qe *)a)->f41efa0(3);
}
