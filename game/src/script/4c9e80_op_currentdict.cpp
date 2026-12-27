#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_currentdict(GameScript *vm)
{
    ScriptValue v;
    v.tag = 7;
    v.p = vm->dict_stack[vm->dict_top];
    vm_push_valarg(vm, v);
}
