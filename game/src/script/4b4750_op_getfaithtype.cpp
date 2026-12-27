#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
void __cdecl op_getfaithtype(GameScript *vm)
{
    int x, r = -1;
    ScriptValue v = vm->pop_inline();
    if (!vmc_dec_int(&v, &x))
        vm->throw_error(0xe);
    else
        r = ((B4b4630 *)g_5cd358)->f4b4630(x);
    VM_PUSH_LOCALVAL(vm, 1, r);
}
