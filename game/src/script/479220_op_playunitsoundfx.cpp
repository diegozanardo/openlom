#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a2.h"
void __cdecl op_playunitsoundfx(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    if (!vmc_dec_int(&v, &g_5867b4))
        goto err;
    {
        ScriptValue w = vm->pop_inline();
        int b;
        float c;
        if (!script_value_decode(&w, &g_5867a0, &b, &c)) {
            vm->throw_error(0xe);
            return;
        }
    }
    v = vm->pop_inline();
    if (!vmc_dec_int(&v, &g_5867a4))
        goto err;
    g_5867a8 = g_586774;
    ((B478c00 *)&g_585408)->f478c00(g_5867a4);
    return;
err:
    vm->raise_error(0xe);
}
