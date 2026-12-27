#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/army_unit.h"
#include "../../include/lom/types/c_G9Ct.h"
struct QM : G9Ct {
};
struct ArmyH : ArmyUnit {
    void army_helper_404370(Entity *a);
};
void ArmyH::army_helper_404370(Entity *a)
{
    if (((ArmyUnit *)this)->army_helper_4042b0(a))
        return;
    if (a->location == f08) {
        if (!((ArmyUnit *)this)->army_next_leg_4041e0(a))
            return;
        if (a->location == f08)
            return;
    }
    int d = g_state.map.direction(a->location, f08);
    int dist = g_state.map.chebyshev(a->location, f08);
    if (!((QM *)&g_state.map)->f4edc30(f08, PF(a, int, 168)) && dist < 3) {
        ((ArmyUnit *)this)->army_next_leg_4041e0(a);
        return;
    }
    ((ArmyUnit *)this)->army_step_407fd0_2(a, 0, dist, d, 0, f08);
}
