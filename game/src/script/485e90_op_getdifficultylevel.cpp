#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_getdifficultylevel(GameScript *vm)
{
    ScriptValue v;
    v.i = g_5af0f4;
    v.tag = 1;
    vm_push_valarg(vm, v);
}
