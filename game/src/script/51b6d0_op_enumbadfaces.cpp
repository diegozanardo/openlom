#include "../../include/lom/unit.h"
#include "../frozen/e98e3db1ba9b0f7c.h"
void __cdecl op_enumbadfaces(GameScript *vm)
{
    ScriptValue v;
    VM_POP_INTO(vm, v);
    if (v.tag & 0xff)
        ((B51b5d0 *)g_5876d0)->f51b5d0(vm, v);
}
