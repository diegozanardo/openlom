#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_getcombatcountdown(GameScript *vm)
{
    int x = g_combatcountdown;
    VM_PUSH_LOCALVAL(vm, 1, x);
}
