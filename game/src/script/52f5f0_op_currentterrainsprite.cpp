#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_currentterrainsprite(GameScript *vm)
{
    ScriptValue v;
    v.i = g_5aec24;
    v.tag = 1;
    vm_push_valarg(vm, v);
}
