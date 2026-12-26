#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../../include/lom/types/army_unit.h"
struct ArmyH : ArmyA {
    void army_helper_404d00(Entity *a);
};
void ArmyH::army_helper_404d00(Entity *a)
{
    Entity *e = g_state.find(PF(this, int, 24), 0);
    if (e != 0) {
        ((ArmyUnit *)a)->cls9_tu_4aeff0(e);
        if (g_state.f47c9e0_call(e->owner))
            ((ArmyUnit *)((char *)e + (200)))->army_react_404ae0(a, e);
    }
}
