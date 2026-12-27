#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
void __cdecl op_gethistoriceventdata(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int a, out;
    if (!vmc_dec_int(&v, &a))
        goto err;
    out = 0;
    if (!f4bcae0(a, &out))
        vm->set_error_message(g_55d838);
    VM_PUSH_LOCALVAL(vm, 1, out);
    return;
err:
    vm->throw_error(0xe);
}
