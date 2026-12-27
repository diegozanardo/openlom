#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2a.h"
void __cdecl op_defenderlost(GameScript *vm)
{
    int e = ((W2GS *)&g_state)->f50b9d0();
    int r = (e != g_combat_opp);
    r--;
    VM_PUSH_LOCALVAL(vm, 1, r);
}
