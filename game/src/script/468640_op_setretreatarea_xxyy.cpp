#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a2.h"
#include "../../include/lom/lp64.h"
void __cdecl op_setretreatarea_xxyy(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    int b, c, d, e, fx;
    float ff;
    GameScript *g = vm;
    ScriptValue v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, LOM_SLOT_ADDR(vm), &fx, &ff))
        goto err;
    v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, &b, &fx, &ff))
        goto err;
    v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, &c, &fx, &ff))
        goto err;
    v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, &d, &fx, &ff)) {
        g->raise_error(0xe);
        return;
    }
    v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, &e, &fx, &ff)) {
        g->raise_error(0xe);
        return;
    }
    ((B468320 *)g_5ae958)->f468320(e, d, c, b, LOM_SLOT(vm), 0, -1);
    return;
err:
    g->throw_error(0xe);
}
