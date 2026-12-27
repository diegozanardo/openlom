#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_getcombatcountdown(GameScript *vm)
{
    int x = g_combatcountdown;
    VM_PUSH_LOCALVAL(vm, 1, x);
}
