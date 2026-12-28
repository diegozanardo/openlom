#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/army_unit.h"
struct G3EUnit : ArmyUnit {
    void unit_set_mode_469070();
};
void G3EUnit::unit_set_mode_469070()
{
    if (f420620() == 0 && f4205e0() != 0) {
        int r = best_target_468f70();
        if (0 < r) {
            command = 2;
            fc1 = 0;
            command_arg = (short)r;
        }
    }
}
