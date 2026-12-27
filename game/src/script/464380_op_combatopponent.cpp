#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_combatopponent(GameScript *vm)
{
    if (g_combat_a == g_combat_none) {
        int x = g_combat_opp;
        VM_PUSH_LOCALVAL(vm, 1, x);
    } else {
        int y = g_combat_a;
        VM_PUSH_LOCALVAL(vm, 1, y);
    }
}
