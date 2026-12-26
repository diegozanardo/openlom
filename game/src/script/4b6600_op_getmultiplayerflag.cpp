#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#include "../frozen/b8f95680a6ec80f6.h"
void __cdecl op_getmultiplayerflag(GameScript *vm)
{
    ScriptValue v;
    v.tag = 1;
    v.i = g_5851a0 ? -1 : 0;
    vm_push_valarg(vm, v);
}
