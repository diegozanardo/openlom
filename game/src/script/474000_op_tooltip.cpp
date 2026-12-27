#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a2.h"
#include "../../include/lom/lp64.h"
void __cdecl op_tooltip(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    int b, y;
    float fc;
    GameScript *g = vm;
    ScriptValue v = vm->pop_inline();
    lom_iptr s;
    if (W2c1ClrErr(vm)) {
        s = 0;
    } else if ((v.tag & 0xff) == 8) {
        s = LOM_P2I(LOM_SVS(char *, v));
    } else {
        vm->throw_error(0xe);
        s = 0;
    }
    if (s) {
        v = g->pop_inline();
        if (!script_value_decode(&v, LOM_SLOT_ADDR(vm), &b, &fc)) {
            g->throw_error(0xe);
            return;
        }
        v = g->pop_inline();
        if (!vmc_dec_int(&v, &y)) {
            g->raise_error(0xe);
            return;
        }
        ((B473790 *)g_5a9e04)->f473790(y, LOM_SLOT(vm), s, 0, 0);
    }
}
