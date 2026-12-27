#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/game/script/ops_d.h"
void __cdecl op_getmultiplayerflag(GameScript *vm)
{
    ScriptValue v;
    v.tag = 1;
    v.i = g_5851a0 ? -1 : 0;
    vm_push_valarg(vm, v);
}
