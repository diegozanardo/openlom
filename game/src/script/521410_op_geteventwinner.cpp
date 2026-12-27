#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_f.h"
void __cdecl op_geteventwinner(GameScript *vm)
{
    ScriptValue v;
    v.i = g_5d2ee8;
    v.tag = 1;
    vm_push_valarg(vm, v);
}
