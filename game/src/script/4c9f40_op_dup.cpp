#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_dup(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    vm_push_valarg(vm, v);
    vm_push_valarg(vm, v);
}
