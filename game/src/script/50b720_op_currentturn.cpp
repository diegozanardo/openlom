#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_currentturn(GameScript *vm)
{
    ScriptValue v;
    v.i = g_5af130;
    v.tag = 1;
    vm_push_valarg(vm, v);
}
