#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h_b.h"
void __cdecl op_getelevation(GameScript *vm)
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
    float r = ((MapT *)&g_state.map)->f4a5210(x, y);
    opsa_push_float(vm, r);
}
