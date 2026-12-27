#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h_b.h"
void __cdecl op_griddistance(GameScript *vm)
{
    int y, x;
    {
        ScriptValue a = vm->pop_inline();
        if (!vmc_dec_int_v(a, &y)) {
            vm->raise_error(0xe);
            return;
        }
    }
    {
        ScriptValue b = vm->pop_inline();
        int f;
        float g;
        if (!script_value_decode(&b, &x, &f, &g)) {
            vm->throw_error(0xe);
            return;
        }
    }
    int r = g_state.map.chebyshev(x, y);
    VM_PUSH_LOCALVAL(vm, 1, r);
}
