#include "../../include/lom/unit.h"
#include "../frozen/f15d1546d5a17f87.h"
void __cdecl op_dialogisopen(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int_tp(v.tag, v.i, &id)) {
        vm->throw_error(0xe);
        return;
    }
    int r = ((B505750 *)&g_584ae8)->f505750(id) ? -1 : 0;
    VM_PUSH_LOCALVAL(vm, 1, r);
}
