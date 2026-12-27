#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/army_unit.h"
extern Map g_5ae958;
extern GameState g_5aa12c;
struct E2 : Entity {
};
struct Self : ArmyUnit {
    void army_helper_403f50(E2 *e);
};
void Self::army_helper_403f50(E2 *e)
{
    if (e->location == f08) {
        if (PF(this, int, 0) == 0x32 && g_5aa12c.f47c9e0_call(e->owner)) {
            if (((ArmyUnit *)e)->army_find_ally_407a10() != 0)
                return;
        }
        army_helper_403c30_2(e);
        return;
    }
    int a = g_5ae958.direction(e->location, f08);
    int b = g_5ae958.chebyshev(e->location, f08);
    if (g_5ae958.f4edc30(f08, PF(e, int, 168)) == 0 && b < 3) {
        army_helper_403c30_2(e);
        return;
    }
    army_step_407fd0_3(e, 0, b, a, 0, f08);
}
