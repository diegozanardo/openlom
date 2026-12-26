#include "../../include/lom/unit.h"
#include "../frozen/4dbc6c47f3ec61f7.h"
#include "../../include/lom/direct.h"
void __cdecl op_dialogtimeout(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&v, &x)) {
        vm->throw_error(0xe);
        return;
    }
    if (x <= 0)
        g_5aa11c = 0;
    else
        g_5aa11c = GetTickCount() + x;
}
