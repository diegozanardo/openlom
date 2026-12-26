#include "../../include/lom/unit.h"
#include "../frozen/4dbc6c47f3ec61f7.h"
void __cdecl op_setmilitaryselectionmode(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int m;
    if (!vmc_dec_int(&v, &m)) {
        vm->throw_error(0xe);
        return;
    }
    if (m >= 0 && m < 3) {
        g_5d209c = (signed char)m;
        return;
    }
    vm->set_error_message(g_5743d4);
}
