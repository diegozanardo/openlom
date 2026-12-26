#include "../../include/lom/unit.h"
#include "../frozen/4dbc6c47f3ec61f7.h"
void __cdecl op_finescrollpixels(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    int p;
    if (!vmc_dec_int(&a, &p)) {
        vm->throw_error(0xe);
        return;
    }
    ScriptValue b = vm->pop_inline();
    int q;
    if (!vmc_dec_int(&b, &q)) {
        vm->throw_error(0xe);
        return;
    }
    g_5878ac = q;
    g_5878b0 = p;
}
