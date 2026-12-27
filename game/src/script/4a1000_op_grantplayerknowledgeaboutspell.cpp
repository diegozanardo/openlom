#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a3.h"
void __cdecl op_grantplayerknowledgeaboutspell(GameScript *vm)
{
    int a, b;
    ScriptValue v = vm->pop_inline();
    if (!vmc_dec_int(&v, &a))
        goto err;
    v = vm->pop_inline();
    if (!vmc_dec_int(&v, &b))
        goto err;
    ((B4a0ca0 *)g_5aa12c)->f4a0ca0(b, a);
    return;
err:
    vm->throw_error(0xe);
}
