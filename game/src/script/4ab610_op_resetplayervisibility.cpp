#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h.h"
void __cdecl op_resetplayervisibility(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&v, &x)) {
        vm->throw_error(0xe);
        return;
    }
    ((OhMap *)&g_state.map)->f4a90b0(x);
}
