#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_defendingcitywalllevel(GameScript *vm)
{
    int x = g_defending_walllevel;
    VM_PUSH_LOCALVAL(vm, 1, x);
}
