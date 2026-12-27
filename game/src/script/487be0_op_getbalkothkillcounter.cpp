#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_getbalkothkillcounter(GameScript *vm)
{
    ScriptValue v;
    v.i = g_5aa154;
    v.tag = 1;
    vm_push_valarg(vm, v);
}
