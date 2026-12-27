#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_f.h"
void __cdecl op_waseventaccepted_q(GameScript *vm)
{
    ScriptValue v;
    v.tag = 1;
    v.i = g_5d2efc ? -1 : 0;
    vm_push_valarg(vm, v);
}
