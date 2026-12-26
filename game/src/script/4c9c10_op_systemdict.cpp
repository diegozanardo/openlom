#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_systemdict(GameScript *vm)
{
    ScriptValue v;
    v.tag = 7;
    v.p = vm->dict_stack[vm->dict_capacity - 1];
    vm_push_valarg(vm, v);
}
