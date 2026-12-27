#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h_b.h"
void __cdecl op_au_to_a_u(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int n;
    if (!vmc_dec_int(&v, &n)) {
        vm->raise_error(0xe);
        return;
    }
    int u = n & 0xffff;
    VM_PUSH_VALUE(vm, 1, (n >> 16) - 0x400);
    VM_PUSH_VALUE(vm, 1, u);
}
