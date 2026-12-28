#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/army_unit.h"
#include "../../include/lom/types/army_order.h"
struct ArmyH : ArmyA {
    int army_helper_403880(Entity *a);
};
int ArmyH::army_helper_403880(Entity *a)
{
    Entity *e = g_state.find(((ArmyOrder *)this)->target, 0);
    if (e == 0)
        return 0;
    if (a->location == e->location)
        return 0;
    int d = g_state.map.direction(a->location, e->location);
    if (d == 8)
        return 0;
    int dist = g_state.map.chebyshev(a->location, e->location);
    if (dist < 3) {
        ((ArmyUnit *)this)->army_helper_401730(a);
        return 0;
    }
    ((ArmyUnit *)this)->army_step_407fd0_2(a, e, dist, d, 3, e->location);
    return 1;
}
