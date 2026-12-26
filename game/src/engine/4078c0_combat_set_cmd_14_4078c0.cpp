#include "../../include/lom/unit.h"
#include "../frozen/7f6918a98394cc00.h"
#include "../../include/lom/types/army_unit.h"
int __stdcall combat_set_cmd_14_4078c0(int a)
{
    ArmyUnit *o = g_state.find_unit(a, 0);
    if (o == 0)
        return 0;
    o->fc0 = 0x14;
    o->fc1 = 0;
    o->fc2 = -1;
    return 1;
}
