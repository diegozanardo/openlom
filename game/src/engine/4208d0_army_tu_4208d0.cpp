#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/army_unit.h"
struct Self : ArmyUnit {
    int army_tu_4208d0(int a, int b);
};
int Self::army_tu_4208d0(int a, int b)
{
    int r = f4c6fc0_2()->loc_step(a, b, PF(this, int, 168));
    if (r != a && f420890(r))
        return r;
    return a;
}
