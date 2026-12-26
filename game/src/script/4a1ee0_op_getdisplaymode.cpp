#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#include "../frozen/b8f95680a6ec80f6.h"
void __cdecl op_getdisplaymode(GameScript *vm)
{
    int x = *((signed char *)g_5a8084 + (g_5a7d8c << 10));
    ScriptValue v;
    v.tag = 1;
    v.i = x;
    vm_push_valarg(vm, v);
}
