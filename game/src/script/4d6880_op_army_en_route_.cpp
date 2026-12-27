#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4b3.h"
#include "../../include/lom/lp64.h"
void __cdecl army_en_route_q(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    GameScript *g = vm;
    int fx;
    float f;
    ScriptValue a = vm_pop_raise(g);
    if (!script_value_decode(&a, LOM_SLOT_ADDR(vm), &fx, &f)) {
        g->throw_error(0xe);
        return;
    }
    W4b3Ent *e = ((W4b3_4f6000 *)g_5ae974)->f4f6000(LOM_SLOT(vm));
    if (e == 0) {
        g->set_error_message(g_572584);
    } else {
        for (W4b3Ent *o = ((W4b3_4fbe60 *)g_5ae974)->f4fbe60(0, 0); o; o = ((W4b3_4fbe60 *)g_5ae974)->f4fbe60(o, 0)) {
            if (o->f28 != LOM_SLOT(vm) && o->f548 == e->f1c && o->f48 == g_5cc9d4) {
                VM_PUSH_LOCALVAL(g, 1, -1);
                return;
            }
        }
    }
    VM_PUSH_LOCALVAL(g, 1, 0);
}
