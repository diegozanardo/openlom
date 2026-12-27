#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2d.h"
#include "../../include/lom/lp64.h"
void __cdecl op_moveprisoners(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    int a, b, c, d;
    int f1;
    float f2;
    GameScript *g = vm;
    ScriptValue v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, &a, &f1, &f2))
        goto err;
    v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, &b, &f1, &f2))
        goto err;
    v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, &c, &f1, &f2)) {
err:
        g->throw_error(0xe);
        return;
    }
    v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, &d, &f1, &f2)) {
        g->raise_error(0xe);
        return;
    }
    v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, LOM_SLOT_ADDR(vm), &f1, &f2)) {
        g->raise_error(0xe);
        return;
    }
    ((B4c3280 *)g_5aa12c)->f4c3280(a, b, c, d, LOM_SLOT(vm));
}
