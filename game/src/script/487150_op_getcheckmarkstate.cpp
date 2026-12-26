#include "../../include/lom/unit.h"
#include "../frozen/f15d1546d5a17f87.h"
void __cdecl op_getcheckmarkstate(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int_tp(v.tag, v.i, &id)) {
        vm->throw_error(0xe);
        return;
    }
    int r = ((B486d90 *)&g_5aa1f0)->f486d90(id);
    VM_PUSH_LOCALVAL(vm, 1, r);
}
