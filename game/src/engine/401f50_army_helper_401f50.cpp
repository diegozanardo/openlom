#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/army_unit.h"
struct ArmyH : ArmyUnit {
    void army_helper_401f50(Entity *a);
};
void ArmyH::army_helper_401f50(Entity *a)
{
    Entity *b;
    if (((ArmyUnit *)a)->army_slot_4205e0()) {
        b = g_state.find(f0c, 0);
        if (b != 0 && !((ArmyUnit *)b)->f407d50()) {
            int ao = a->owner;
            if (b->owner != ao && ((ArmyUnit *)b)->army_flag_clear_for_5071c0(ao)) {
                if (PF(a, int, 184) > 0)
                    return;
                lom_cst(8, &(class_id),  ((lom_cld(8, &f0c))));
                ((ArmyUnit *)this)->army_helper_402330(a);
                return;
            }
        }
    }
    ((ArmyUnit *)this)->army_init_4010d0(a);
    ((ArmyUnit *)this)->army_helper_401730(a);
}
