#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
void __cdecl op_setfocus(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    int y;
    if (!vmc_dec_int(&a, &y)) {
        vm->throw_error(0xe);
        return;
    }
    ScriptValue b = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&b, &x)) {
        vm->throw_error(0xe);
        return;
    }
    if (((B500050 *)&g_584ae8)->f500050(x, y) == 0)
        vm->set_error_message(g_5736d0);
}
