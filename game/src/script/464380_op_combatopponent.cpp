#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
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
