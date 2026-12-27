#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/army_unit.h"
struct ArmyH : ArmyA {
    void army_helper_403380(Entity *a);
};
void ArmyH::army_helper_403380(Entity *a)
{
    ((ArmyUnit *)this)->army_helper_401730(a);
}
