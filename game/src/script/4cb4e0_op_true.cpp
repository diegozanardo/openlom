#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_true(GameScript *vm)
{
    ScriptValue v;
    v.tag = 1;
    v.i = -1;
    vm_push_valarg(vm, v);
}
