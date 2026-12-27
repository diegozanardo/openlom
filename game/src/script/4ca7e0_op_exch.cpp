#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_exch(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    ScriptValue b = vm->pop_inline();
    vm_push_valarg(vm, a);
    vm_push_valarg(vm, b);
}
