#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_true(GameScript *vm)
{
    ScriptValue v;
    v.tag = 1;
    v.i = -1;
    vm_push_valarg(vm, v);
}
