#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../../include/lom/types/army_unit.h"
struct ArmyH : ArmyA {
    int army_tu_414b80(unsigned mask);
};
int ArmyH::army_tu_414b80(unsigned mask)
{
    for (int i = 0; i < f4c; i++) {
        if (mask & (1 << i)) {
            if (((ArmySlots *)&slots[i])->f415470())
                return 1;
        }
    }
    return 0;
}
