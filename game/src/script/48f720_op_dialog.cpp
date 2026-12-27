#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2b.h"
void __cdecl op_dialog(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int_tp(v.tag, v.i, &id)) {
        vm->throw_error(0xe);
        return;
    }
    int r = ((B5004f0 *)&g_584ae8)->f5004f0(id);
    VM_PUSH_LOCALVAL(vm, 1, r);
}
