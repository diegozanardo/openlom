#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/game/script/ops_d.h"
void __cdecl op_enumnetworkgames(GameScript *vm)
{
    if (g_5d1e84)
        g_5d1e84->enum_games();
    int r;
    if (g_5d1e84)
        r = g_5d1e84->num_games;
    else
        r = 1;
    VM_PUSH_LOCALVAL(vm, 1, r);
}
