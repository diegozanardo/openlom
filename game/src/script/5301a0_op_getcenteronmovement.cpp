#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_f.h"
void __cdecl op_getcenteronmovement(GameScript *vm)
{
    ScriptValue v;
    v.tag = 1;
    v.i = g_5a8078[(g_5a7d8c << 8) + 2];
    vm_push_valarg(vm, v);
}
