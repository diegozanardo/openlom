#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/army_orders.h"
#include "../../include/lom/types/army_unit.h"
int __stdcall army_cmd_set_move_404f60(Entity *a, short v)
{
    ((ArmyUnit *)a)->command = 8;
    PF(a, char, 377) = 0;
    ((ArmyUnit *)a)->command_arg = v;
    return 1;
}
