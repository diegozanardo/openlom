#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#include "../frozen/b8f95680a6ec80f6.h"
void __cdecl op_wonisenabled_q(GameScript *vm)
{
    ScriptValue o;
    o.tag = 1;
    o.i = g_5d1e88 ? 0 : -1;
    vm_push_valarg(vm, o);
}
