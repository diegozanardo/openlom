#include "../../include/lom/unit.h"
#include "../frozen/4dbc6c47f3ec61f7.h"
void __cdecl op_getgameseed(GameScript *vm)
{
    ScriptValue v;
    v.i = g_573428;
    v.tag = 1;
    vm_push_valarg(vm, v);
}
