#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_pre_combat_attacker_barter_value(GameScript *vm)
{
    int x = g_barter_attacker;
    VM_PUSH_LOCALVAL(vm, 1, x);
}
