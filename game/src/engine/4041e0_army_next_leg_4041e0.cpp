#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/army_unit.h"
#include "../../include/lom/types/army_order.h"
struct __attribute__((aligned(8))) Pt {
    int x; char lom_gap_0[4]; int  y;
};
struct Pth {
    int f4074b0(Pt *) __asm__("__ZN10Iter4074b018army_helper_4074b0EP5Pair2");
};
struct ArmyH : ArmyUnit {
    int army_next_leg_4041e0(Entity *a);
};
int ArmyH::army_next_leg_4041e0(Entity *a)
{
    Pt p;
    if (((Pth *)((ArmyOrder *)this)->path)->f4074b0(&p) != 0) {
        int loc = g_state.map.loc_index(p.x, p.y);
        lom_cst(8, &(((ArmyOrder *)this)->dest),  (loc));
        loc = ((ArmyUnit *)a)->army_tu_413530(loc);
        lom_cst(8, &(((ArmyOrder *)this)->dest),  (loc));
        if (loc == -1) {
            ((ArmyUnit *)this)->army_helper_403c30(a);
            lom_cst(8, &(((ArmyOrder *)this)->f0c),  (-1));
        }
        return 1;
    }
    Entity *t = g_state.find(((ArmyOrder *)this)->f0c, 0);
    Entity *b = a;
    if (t != 0 && ((ArmyUnit *)t)->f407d50() == 0 && ((ArmyUnit *)b)->army_flag29_clear_506110(t) != 0) {
        lom_cst(8, &(((ArmyOrder *)this)->dest),  (-1));
        lom_cst(8, &(((ArmyOrder *)this)->target),  ((lom_cld(8, &((ArmyOrder *)this)->f0c))));
        lom_cst(8, &(((ArmyOrder *)this)->kind),  (2));
        return 0;
    }
    ((ArmyUnit *)this)->army_helper_403c30(b);
    lom_cst(8, &(((ArmyOrder *)this)->f0c),  (-1));
    return 0;
}
