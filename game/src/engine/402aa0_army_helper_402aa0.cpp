#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/army_unit.h"
#include "../../include/lom/types/script_push.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/types/army_order.h"
extern GameScript *g_5a7b78;
extern int g_5a7d84, g_5a7d88;
struct ArmyH : ArmyA {
    void army_helper_402aa0(Entity *a);
};
void ArmyH::army_helper_402aa0(Entity *a)
{
    Entity *t = g_state.find(((ArmyOrder *)this)->target, 0);
    if (t == 0) {
        ((ArmyUnit *)this)->army_init_4010d0(a);
        ((ArmyUnit *)this)->army_helper_401730(a);
        return;
    }
    if (((ArmyUnit *)t)->f407d50() == 0 && t->owner != a->owner && ((ArmyUnit *)t)->army_flag_clear_for_5071c0(a->owner) != 0 && (((ArmyUnit *)t)->f420620() == 0 || ((ArmyUnit *)t)->gate_state_not_7_of() == 0)) {
        g_state.map.chebyshev(a->location, t->location);
        int dir = g_state.map.direction(a->location, t->location);
        if (dir == 8)
            goto stop;
        if (PF(a, int, 136) != dir) {
            ((ArmyUnit *)a)->army_tu_4193e0_3(dir);
            return;
        }
        PF(a, unsigned, 448) &= 0xff7fffff;
        a->flags |= 0x2000000;
        int *p = (int *)((ArmyOrder *)this)->path;
        lom_cst(8, &(p[0]),  (-1));
        lom_cst(8, &(p[(2)]),  (-1));
        lom_cst(8, &(p[(4)]),  (-1));
        lom_cst(8, &(p[(6)]),  (-1));
        lom_cst(8, &(p[(8)]),  (-1));
        lom_cst(8, &(p[(10)]),  (-1));
        lom_cst(8, &(p[(12)]),  (-1));
        lom_cst(8, &(p[(14)]),  (-1));
        lom_cst(8, &(p[(16)]),  (-1));
        lom_cst(8, &(p[(18)]),  (-1));
        lom_cst(8, &(p[(20)]),  (-1));
        lom_cst(8, &(p[(22)]),  (-1));
        lom_cst(8, &(p[(24)]),  (-1));
        lom_cst(8, &(p[(26)]),  (-1));
        lom_cst(8, &(p[(28)]),  (-1));
        if (g_5a7d84 == 0)
            return;
        GameScript *vm = g_5a7b78;
        VM_PUSH_LOCALVAL(vm, 1, a->id);
        vm = g_5a7b78;
        VM_PUSH_LOCALVAL(vm, 1, 0);
        vm = g_5a7b78;
        VM_PUSH_LOCALVAL(vm, 1, 2);
        g_5a7b78->exec_checked(g_5a7d84, LOM_GPAY(g_5a7d88), -2);
        vm = g_5a7b78;
        ScriptValue v = vm->pop_inline();
        LOM_POP_NUMBER(vm, v, p);
        lom_cst(8, &(PF(this, int, 120)),  (lom_cld(8, &(a->owner))));
        lom_cst(8, &(PF(this, int, 128)),  (lom_cld(8, &(a->id))));
        lom_cst(8, &(PF(this, int, 136)),  (0));
        lom_cst(8, &(PF(this, int, 80)),  (lom_cld(8, &(t->id))));
        lom_cst(8, &(PF(this, int, 88)),  (lom_cld(8, &(t->id))));
        lom_cst(8, &(PF(this, int, 96)),  (0));
        lom_cst(8, &(PF(this, int, 64)),  (lom_cld(8, &(t->location))));
        ((ArmyUnit *)p)->army_helper_4f1e60();
        return;
    }
    ((ArmyUnit *)this)->army_init_4010d0(a);
stop:
    ((ArmyUnit *)this)->army_helper_401730(a);
}
