#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/army_unit.h"
#include "../../include/lom/types/c_G9Ct.h"
struct QM : G9Ct {
};
struct ArmyH : ArmyUnit {
    void army_helper_403e10(Entity *a);
};
void ArmyH::army_helper_403e10(Entity *a)
{
    if (a->location == f08) {
        lom_cst(8, &(PF(this, int, 0)),  (0xd));
        return;
    }
    int d = g_state.map.direction(a->location, f08);
    if (d == 8) {
        ((ArmyUnit *)this)->army_init_4010d0(a);
        return;
    }
    int dist = g_state.map.chebyshev(a->location, f08);
    if (!((QM *)&g_state.map)->f4edc30(f08, PF(a, int, 168)) && dist < 3) {
        int l = a->location;
        lom_cst(8, &(PF(this, int, 0)),  (0xd));
        lom_cst(8, &(f08),  (l));
        return;
    }
    ((ArmyUnit *)this)->army_step_407fd0_2(a, 0, dist, d, 3, f08);
}
