#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/army_unit.h"
#include "../../include/lom/types/c_G9Ct.h"
#include "../../include/lom/types/army_order.h"
struct QM : G9Ct {
};
struct ArmyH : ArmyUnit {
    void army_helper_404370(Entity *a);
};
void ArmyH::army_helper_404370(Entity *a)
{
    if (((ArmyUnit *)this)->army_helper_4042b0(a))
        return;
    if (a->location == ((ArmyOrder *)this)->dest) {
        if (!((ArmyUnit *)this)->army_next_leg_4041e0(a))
            return;
        if (a->location == ((ArmyOrder *)this)->dest)
            return;
    }
    int d = g_state.map.direction(a->location, ((ArmyOrder *)this)->dest);
    int dist = g_state.map.chebyshev(a->location, ((ArmyOrder *)this)->dest);
    if (!((QM *)&g_state.map)->f4edc30(((ArmyOrder *)this)->dest, PF(a, int, 168)) && dist < 3) {
        ((ArmyUnit *)this)->army_next_leg_4041e0(a);
        return;
    }
    ((ArmyUnit *)this)->army_step_407fd0_2(a, 0, dist, d, 0, ((ArmyOrder *)this)->dest);
}
