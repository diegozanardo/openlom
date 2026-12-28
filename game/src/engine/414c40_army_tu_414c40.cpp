#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/c_g11id.h"
struct ArmyH : ArmyA {
    int army_tu_414c40(unsigned mask);
};
int ArmyH::army_tu_414c40(unsigned mask)
{
    for (int i = 0; i < unit_count; i++) {
        if (mask & (1 << i)) {
            if (!((G11Id *)&slots[i])->f521e70())
                return 0;
        }
    }
    return 1;
}
