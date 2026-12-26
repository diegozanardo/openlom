#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_getcheatmode(GameScript *vm)
{
    ScriptValue v;
    v.i = g_5aa130;
    v.tag = 1;
    vm_push_valarg(vm, v);
}
