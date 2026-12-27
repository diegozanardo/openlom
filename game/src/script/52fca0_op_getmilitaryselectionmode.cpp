#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_f.h"
void __cdecl op_getmilitaryselectionmode(GameScript *vm)
{
    ScriptValue v;
    v.tag = 1;
    v.i = g_5d209c;
    vm_push_valarg(vm, v);
}
