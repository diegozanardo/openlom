#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_dup(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    vm_push_valarg(vm, v);
    vm_push_valarg(vm, v);
}
