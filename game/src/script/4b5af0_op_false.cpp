#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_false(GameScript *vm)
{
    ScriptValue v;
    v.tag = 1;
    v.i = 0;
    vm_push_valarg(vm, v);
}
