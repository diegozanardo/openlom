#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_getdoorwaypresent(GameScript *vm)
{
    ScriptValue v;
    v.tag = 1;
    v.i = g_5ae8b8 ? -1 : 0;
    vm_push_valarg(vm, v);
}
