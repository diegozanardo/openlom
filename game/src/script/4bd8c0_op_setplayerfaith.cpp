#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h.h"
void __cdecl op_setplayerfaith(GameScript *vm)
{
    int x;
    ScriptValue a = vm->pop_inline();
    if (!vmc_dec_int(&a, &x))
        vm->throw_error(0xe);
    ScriptValue b = vm->pop_inline();
    if (!vmc_dec_int(&b, &x))
        vm->throw_error(0xe);
    vm->set_error_message(g_55d880);
}
