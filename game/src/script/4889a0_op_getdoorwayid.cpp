#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_getdoorwayid(GameScript *vm)
{
    ScriptValue v;
    v.i = g_5ae8c4;
    v.tag = 1;
    vm_push_valarg(vm, v);
}
