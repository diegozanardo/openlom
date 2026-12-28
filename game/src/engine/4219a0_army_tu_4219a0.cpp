#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/c_g12sl.h"
struct Self : ArmyA {
    int army_tu_4219a0();
};
int Self::army_tu_4219a0()
{
    int i, sum;
    if (!unit_count)
        return 0;
    sum = 0;
    for (i = 0; i < unit_count; i++)
        sum += ((G12Sl *)&slots[i])->f521f30();
    return sum / unit_count;
}
