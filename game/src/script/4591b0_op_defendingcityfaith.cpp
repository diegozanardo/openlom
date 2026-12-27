#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_defendingcityfaith(GameScript *vm)
{
    int x = g_defending_faith;
    VM_PUSH_LOCALVAL(vm, 1, x);
}
