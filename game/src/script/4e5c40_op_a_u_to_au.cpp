#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h_b.h"
void __cdecl op_a_u_to_au(GameScript *vm)
{
    int u, a;
    {
        ScriptValue p = vm->pop_inline();
        if (!vmc_dec_int_v(p, &u)) {
            vm->raise_error(0xe);
            return;
        }
    }
    {
        ScriptValue b = vm->pop_inline();
        int f;
        float g;
        if (!script_value_decode(&b, &a, &f, &g)) {
            vm->throw_error(0xe);
            return;
        }
    }
    int r = ((a + 0x400) << 16);
    VM_PUSH_VALUE(vm, 1, r | u);
}
