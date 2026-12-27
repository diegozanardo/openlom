#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h.h"
void __cdecl op_newmap(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    int x1, x2;
    if (!vmc_dec_int(&a, &x1)) {
        vm->throw_error(0xe);
        return;
    }
    ScriptValue b = vm->pop_inline();
    if (!vmc_dec_int(&b, &x2)) {
        vm->throw_error(0xe);
        return;
    }
    ((OhMapC *)&g_state.map)->f4a4f20(x2, x1, 1);
}
