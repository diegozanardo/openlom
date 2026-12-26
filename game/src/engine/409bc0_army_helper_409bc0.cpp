#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../../include/lom/types/army_unit.h"
int __stdcall army_helper_409bc0(Entity *a, int b)
{
    return g_state.f47c9e0_call(a->owner) && ((ArmyUnit *)a)->army_helper_409b90() && b < 4;
}
