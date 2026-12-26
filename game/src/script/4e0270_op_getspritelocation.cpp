#include "../../include/lom/unit.h"
#include "../frozen/621234a747fa5d1e.h"
void __cdecl op_getspritelocation(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&v, &x)) {
        vm->throw_error(0xe);
        return;
    }
    Entity *e = g_state.map.table.get(x);
    if (e == 0) {
        vm->set_error_message(g_572584);
        return;
    }
    VM_PUSH_LOCALVAL(vm, 1, PF(e, int, 56));
}
