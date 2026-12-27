#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
void __cdecl op_setmodeticktime(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int a, b;
    if (!vmc_dec_int(&v, &a))
        goto err;
    v = vm->pop_inline();
    if (!vmc_dec_int(&v, &b)) {
err:
        vm->throw_error(0xe);
        return;
    }
    if (!((B505970 *)&g_dialog_reg)->f505970(b, a))
        vm->set_error_message(g_572970);
}
