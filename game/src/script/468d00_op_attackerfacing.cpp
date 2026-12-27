#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_attackerfacing(GameScript *vm)
{
    ScriptValue v;
    v.i = g_5aa7d0;
    v.tag = 1;
    vm_push_valarg(vm, v);
}
