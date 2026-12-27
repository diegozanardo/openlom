#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
void __cdecl op_setlineofsite(GameScript *vm)
{
    int x, y;
    ScriptValue a = vm->pop_inline();
    if (!vmc_dec_int(&a, &x)) {
        vm->throw_error(0xe);
        return;
    }
    ScriptValue b = vm->pop_inline();
    if (vmc_dec_int(&b, &y))
        ((B4815b0 *)&g_584ae8)->f4815b0(y, x);
    else
        vm->throw_error(0xe);
}
