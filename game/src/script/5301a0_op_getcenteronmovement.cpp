#include "../../include/lom/unit.h"
#include "../frozen/4dbc6c47f3ec61f7.h"
void __cdecl op_getcenteronmovement(GameScript *vm)
{
    ScriptValue v;
    v.tag = 1;
    v.i = g_5a8078[(g_5a7d8c << 8) + 2];
    vm_push_valarg(vm, v);
}
