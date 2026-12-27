#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_c.h"
void __cdecl op_iscurrentartifactknowntoplayer(GameScript *vm)
{
    ScriptValue v = vm_pop_raise(vm);
    int off, fx;
    float f;
    if (!script_value_decode(&v, &off, &fx, &f)) {
        vm->throw_error(0xe);
        return;
    }
    if (g_5788c4 == 0) {
        vm->set_error_message(g_555e24);
        return;
    }
    int bit = (g_5788c4->f10 & (1 << (off + 8))) != 0;
    ScriptValue r;
    r.tag = 1;
    r.i = bit ? -1 : 0;
    vm_push_valarg(vm, r);
}
