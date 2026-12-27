#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct Q {
    void a(int) __asm__("__ZN5Ent4121army_set_state_41efa0Ei");
};
struct ArmyH : ArmyA {
    void army_helper_403c30(Entity *a);
};
void ArmyH::army_helper_403c30(Entity *a)
{
    int l = a->location;
    lom_cst(8, &(PF(this, int, 0)),  (1));
    lom_cst(8, &(PF(this, int, 16)),  (l));
    ((Q *)a)->a(2);
}
