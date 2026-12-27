#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a3.h"
#include "../../include/lom/lp64.h"
#define W3A3_DEC(x) (v = g->pop(), script_value_decode(&v, &x, (int *)&fc, (float *)&fx))
void __cdecl op_buttonframeautofree(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    float fc;
    int fx, a, b, c, d, e, f, h;
    GameScript *g = vm;
    ScriptValue v = ((W2c2VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, LOM_SLOT_ADDR(vm), &fx, &fc)) {
        g->raise_error(0xe);
        return;
    }
    if (!W3A3_DEC(a) || !W3A3_DEC(b) || !W3A3_DEC(c) || !W3A3_DEC(d) || !W3A3_DEC(e) || !W3A3_DEC(f)) {
        g->throw_error(0xe);
        return;
    }
    v = g->pop();
    if (!script_value_decode(&v, &h, (int *)&fc, (float *)&fx)) {
        g->raise_error(0xe);
        return;
    }
    g->push(1, LOM_SVN(((B492b30 *)&g_reg_5a7b50)->f492b30(h, f, e, d, c, b, a, LOM_SLOT(vm))));
}
