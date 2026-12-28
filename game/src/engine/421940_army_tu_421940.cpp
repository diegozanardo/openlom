#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/c_g12sl.h"
struct Self : ArmyA {
    int army_tu_421940(int u);
};
int Self::army_tu_421940(int u)
{
    if (unit_count > 0) {
        ((G12Sl *)&slots[0])->f525fc0();
        return 1;
    }
    return 0;
}
