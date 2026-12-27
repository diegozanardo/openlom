#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_pre_combat_attacker_barter_value(GameScript *vm)
{
    int x = g_barter_attacker;
    VM_PUSH_LOCALVAL(vm, 1, x);
}
