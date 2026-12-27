#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_c.h"
void __cdecl op_getalarmself(GameScript *vm)
{
    ScriptValue v;
    v.tag = 1;
    v.i = g_555728;
    vm_push_valarg(vm, v);
}
