#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_errorcolumn(GameScript *vm)
{
    VM_PUSH_LOCALVAL(vm, 1, vm->error_column);
}
