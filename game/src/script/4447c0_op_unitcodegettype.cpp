#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_c.h"
#include "../../include/lom/lp64.h"
void __cdecl op_unitcodegettype(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    struct { int y; int fx; float f; ScriptValue v; } T;
    GameScript *g = vm;
    T.v = vm_pop_raise(vm);
    if (!script_value_decode(&T.v, LOM_SLOT_ADDR(vm), &T.fx, &T.f)) {
        g->throw_error(0xe);
        g->set_error_message(g_5567c4);
        return;
    }
    T.v = vm_pop_raise(g);
    if (!script_value_decode(&T.v, &T.y, &T.fx, &T.f)) {
        g->raise_error(0xe);
        g->set_error_message(g_5567b0);
        return;
    }
    int n = g_5cd2f0;
    int i;
    for (i = 0; i < n; i++) {
        UnitRecC *e = (i >= 0 && i < n && g_5cd2f4 != 0) ? (UnitRecC *)((char *)g_5cd2f4 + ((lom_ix(i * 0x3e8) - 0) / 1000 * 1104 + 0)) : 0;
        if (e != 0 && e->f164 == LOM_SLOT(vm) && e->f1c == T.y) {
            ScriptValue r;
            r.tag = 1;
            r.i = i;
            vm_push_valarg(g, r);
            return;
        }
    }
    ScriptValue r;
    r.tag = 1;
    r.i = -1;
    vm_push_valarg(g, r);
}
