#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#include "../frozen/b8f95680a6ec80f6.h"
void __cdecl op_numcomputers(GameScript *vm)
{
    int r;
    if (!g_5d1e84 || (r = g_5d1e84->num_computers) < 1)
        r = 1;
    ScriptValue o;
    o.tag = 1;
    o.i = r;
    vm_push_valarg(vm, o);
}
