#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a3.h"
void __cdecl op_showskull(GameScript *vm)
{
    int a, b;
    ScriptValue v = vm->pop_inline();
    if (!vmc_dec_int(&v, &a))
        goto err;
    v = vm->pop_inline();
    if (!vmc_dec_int(&v, &b))
        goto err;
    if (b >= 0 && b <= 7)
        ((B487ed0 *)g_5aa12c)->f487ed0(b, a);
    return;
err:
    vm->throw_error(0xe);
}
