#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_currentscenario(GameScript *vm)
{
    ScriptValue v;
    v.i = g_5af0e0;
    v.tag = 1;
    vm_push_valarg(vm, v);
}
