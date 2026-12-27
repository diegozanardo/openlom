#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_c.h"
void __cdecl op_setvirtualresources(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    int k;
    if (!vmc_dec_int(&a, &k)) {
        vm->throw_error(0xe);
        return;
    }
    ScriptValue b = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&b, &x)) {
        vm->throw_error(0xe);
        return;
    }
    if (k == 2)
        g_586a48 = x;
    if (k == 3)
        g_586a44 = x;
    if (k == 0)
        g_586a40 = x;
    if (k == 1)
        g_586a3c = x;
}
