#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/army_unit.h"
struct ArmyH : ArmyA {
    int army_tu_414b80(unsigned mask);
};
int ArmyH::army_tu_414b80(unsigned mask)
{
    for (int i = 0; i < unit_count; i++) {
        if (mask & (1 << i)) {
            if (((ArmySlots *)&slots[i])->f415470())
                return 1;
        }
    }
    return 0;
}
