#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#include "../frozen/b8f95680a6ec80f6.h"
void __cdecl op_getambientvolume(GameScript *vm)
{
    ScriptValue v;
    v.tag = 1;
    v.i = 100 - abs(g_58677c) / 25;
    vm_push_valarg(vm, v);
}
