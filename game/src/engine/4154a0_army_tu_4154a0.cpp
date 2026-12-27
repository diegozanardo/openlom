#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/army_unit.h"
struct ArmyH : ArmyA {
    int army_tu_4154a0();
};
int ArmyH::army_tu_4154a0()
{
    int n = 0;
    for (int i = 0; i < f4c; i++) {
        if (((ArmySlots *)&slots[i])->f415470())
            n++;
    }
    return n;
}
