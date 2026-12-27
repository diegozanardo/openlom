#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_f.h"
void __cdecl op_gettemppath(GameScript *vm)
{
    ScriptValue v;
    v.tag = 8;
    v.s = g_5d1f90;
    vm_push_valarg(vm, v);
}
