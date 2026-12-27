#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
void __cdecl op_placefrontladder(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    int x, y;
    if (!vmc_dec_int(&a, &x)) {
        vm->throw_error(0xe);
        return;
    }
    ScriptValue b = vm->pop_inline();
    if (!vmc_dec_int(&b, &y)) {
        vm->throw_error(0xe);
        return;
    }
    ((B4563b0 *)g_5ae958)->f4563b0(y, x, 3);
}
