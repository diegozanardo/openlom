#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/army_unit.h"
#include "../../include/lom/types/c_G9Ct.h"
struct QM : G9Ct {
};
struct ArmyH : ArmyUnit {
    void army_helper_404520(Entity *a);
};
void ArmyH::army_helper_404520(Entity *a)
{
    int d = g_state.map.direction(a->location, f08);
    int dist = g_state.map.chebyshev(a->location, f08);
    if (!((QM *)&g_state.map)->f4edc30(f08, PF(a, int, 168)) && dist < 2) {
        ((ArmyUnit *)this)->army_approach_step_4045a0(a);
        return;
    }
    ((ArmyUnit *)this)->army_step_407fd0_2(a, 0, dist, d, 0, f08);
}
