#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a2.h"
void __cdecl op_tick(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int n;
    if (!vmc_dec_int(&v, &n)) {
        vm->throw_error(0xe);
        return;
    }
    for (int i = 0; i < n; i++) {
        if (!((B482230 *)g_5aa12c)->f482230())
            break;
    }
}
