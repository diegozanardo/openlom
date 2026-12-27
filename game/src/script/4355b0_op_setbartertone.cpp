#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_c.h"
void __cdecl op_setbartertone(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&v, &x)) {
        vm->throw_error(0xe);
        return;
    }
    if (x >= 0 && x <= 6)
        g_584cf0 = (signed char)x;
    else
        vm->set_error_message(g_556058);
}
