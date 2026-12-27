#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2d.h"
#include "../../include/lom/lp64.h"
void __cdecl op_dospecialbuilding(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    GameScript *g = vm;
    float ff;
    int fx, x;
    ScriptValue v = g->pop_inline();
    if (!vmc_dec_int(&v, &x)) {
        g->raise_error(0xe);
        return;
    }
    v = g->pop_inline();
    if (!script_value_decode(&v, LOM_SLOT_ADDR(vm), &fx, &ff)) {
        g->throw_error(0xe);
        return;
    }
    char *o = ((B482ac0 *)g_5aa12c)->f482ac0(LOM_SLOT(vm), 2);
    if (o != 0)
        ((B449ab0 *)g_5aa12c)->f449ab0(o, x);
}
