#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/combat_time.h"
#include "../../include/lom/types/army_unit.h"
int __stdcall combat_set_cmd_1a_407c70(int a)
{
    ArmyUnit *o = g_state.find_unit(a, 0);
    if (o != 0 && o->f506340() != 0) {
        o->command = 0x1a;
        o->fc1 = 0;
        o->command_arg = -1;
        return 1;
    }
    return 0;
}
