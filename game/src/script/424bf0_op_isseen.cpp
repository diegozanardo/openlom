#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
void __cdecl op_isseen(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&a, &x)) {
        vm->throw_error(0xe);
        return;
    }
    EngUnit *u;
    if (fetch_unit(vm, &u)) {
        int r = ((B5071c0 *)u)->f5071c0(x);
        r = r ? -1 : 0;
        VM_PUSH_LOCALVAL(vm, 1, r);
    }
}
