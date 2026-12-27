#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/game/script/ops_d.h"
void __cdecl op_enumnetworkcomputers(GameScript *vm)
{
    if (g_5d1e84)
        g_5d1e84->enum_computers();
    int r;
    if (g_5d1e84 && g_5d1e84->num_computers >= 1)
        r = g_5d1e84->num_computers;
    else
        r = 1;
    VM_PUSH_LOCALVAL(vm, 1, r);
}
