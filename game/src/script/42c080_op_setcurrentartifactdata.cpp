#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
void __cdecl op_setcurrentartifactdata(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    if ((a.tag & 0xff) != 0) {
        ScriptValue b = vm->pop_inline();
        int n;
        if (!vmc_dec_int(&b, &n)) {
            vm->throw_error(0xe);
            return;
        }
        vm_push_valarg(vm, a);
        ((B428f40 *)g_5788c4)->f428f40(vm, n);
    }
}
