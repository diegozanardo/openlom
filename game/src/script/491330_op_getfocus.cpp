#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4a_p2.h"
void __cdecl op_getfocus(GameScript *vm)
{
    int id;
    ScriptValue v = vm->pop_inline();
    if (!vmc_dec_int(&v, &id)) {
        vm->throw_error(0xe);
        return;
    }
    EngDialog *d = g_dialog_reg.lookup(id);
    if (d == 0) {
        vm->set_error_message(g_55c384);
        return;
    }
    int r = ((W4a2B48df90 *)d)->f48df90();
    VM_PUSH_LOCALVAL(vm, 1, r);
}
