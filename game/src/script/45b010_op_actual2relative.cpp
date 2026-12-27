#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a2.h"
#include "../../include/lom/lp64.h"
void __cdecl op_actual2relative(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    int c, fx;
    float ff;
    GameScript *g = vm;
    ScriptValue v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, &c, &fx, &ff)) {
        g->throw_error(0xe);
        return;
    }
    v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, LOM_SLOT_ADDR(vm), &fx, &ff)) {
        g->throw_error(0xe);
        return;
    }
    ((B45a830 *)g_579458)->f45a830(LOM_SLOT_ADDR(vm), &c);
    vm_push_tp(g, 1, LOM_SLOT(vm));
    vm_push_tp(g, 1, c);
}
