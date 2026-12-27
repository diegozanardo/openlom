#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a2.h"
#include "../../include/lom/lp64.h"
void __cdecl op_armyrelative2actual(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    struct { int a; int c; float ff; int fx; ScriptValue v; } T;
    GameScript *g = vm;
    T.v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&T.v, &T.a, &T.fx, &T.ff)) {
        g->throw_error(0xe);
        return;
    }
    T.v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&T.v, LOM_SLOT_ADDR(vm), &T.fx, &T.ff)) {
        g->throw_error(0xe);
        return;
    }
    T.v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&T.v, &T.c, &T.fx, &T.ff)) {
        g->throw_error(0xe);
        return;
    }
    ((B45a620 *)g_579458)->f45a620(T.c, LOM_SLOT_ADDR(vm), &T.a);
    vm_push_tp(g, 1, LOM_SLOT(vm));
    vm_push_tp(g, 1, T.a);
}
