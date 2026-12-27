#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2d.h"
#include "../../include/lom/lp64.h"
void __cdecl op_setgatepieces(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    int a, c, fx;
    float ff;
    GameScript *g = vm;
    ScriptValue v = g->pop_inline();
    if (!vmc_dec_int_v(v, &c))
        goto err;
    ScriptValue w = g->pop_inline();
    if (!script_value_decode(&w, LOM_SLOT_ADDR(vm), &fx, &ff)) {
        g->throw_error(0xe);
        return;
    }
    v = g->pop_inline();
    if (!vmc_dec_int_v(v, &a)) {
err:
        g->raise_error(0xe);
        return;
    }
    ((B455270 *)g_5ae8e8)->f455270(a, LOM_SLOT(vm), c);
}
