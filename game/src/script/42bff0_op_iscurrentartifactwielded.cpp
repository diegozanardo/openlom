#include "../../include/lom/unit.h"
#include "../frozen/6fe7c3a39ef24206.h"
void __cdecl op_iscurrentartifactwielded(GameScript *vm)
{
    if (g_5788c4 == 0) {
        vm->set_error_message(g_555e24);
        ScriptValue r;
        r.tag = 1;
        r.i = 0;
        vm_push_valarg(vm, r);
    } else {
        ScriptValue r;
        r.tag = 1;
        r.i = (g_5788c4->f10 & 0x1f) ? -1 : 0;
        vm_push_valarg(vm, r);
    }
}
