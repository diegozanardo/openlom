#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_getdoorwaypresent(GameScript *vm)
{
    ScriptValue v;
    v.tag = 1;
    v.i = g_5ae8b8 ? -1 : 0;
    vm_push_valarg(vm, v);
}
