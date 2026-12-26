#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_pre_combat_defender_barter_value(GameScript *vm)
{
    int x = g_barter_defender;
    VM_PUSH_LOCALVAL(vm, 1, x);
}
