#include "../../include/lom/unit.h"
#include "../frozen/f15d1546d5a17f87.h"
void __cdecl op_getbarterarmy(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int_tp(v.tag, v.i, &id)) {
        vm->raise_error(0xe);
        return;
    }
    int r = ((B4339d0 *)g_584cd4)->f4339d0(id, g_5a7d90[g_5a7d8c].f0);
    VM_PUSH_LOCALVAL(vm, 1, r);
}
