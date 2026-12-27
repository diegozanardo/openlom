#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a2.h"
#include "../../include/lom/lp64.h"
void __cdecl op_addunitnow(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    int b, c, d, e, p1, p2;
    GameScript *g = vm;
    {
        ScriptValue v = ((W2c1VM *)g)->pop_raise_inline();
        int fx;
        float ff;
        if (!script_value_decode(&v, LOM_SLOT_ADDR(vm), &fx, &ff)) {
            g->raise_error(0xe);
            return;
        }
    }
    {
        ScriptValue v = g->pop();
        int fx;
        float ff;
        if (!script_value_decode(&v, &b, &fx, &ff)) {
            g->throw_error(0xe);
            return;
        }
    }
    {
        ScriptValue v = g->pop();
        int fx;
        float ff;
        if (!script_value_decode(&v, &c, &fx, &ff)) {
            g->throw_error(0xe);
            return;
        }
    }
    {
        ScriptValue v = g->pop();
        int fx;
        float ff;
        if (!script_value_decode(&v, &d, &fx, &ff)) {
            g->throw_error(0xe);
            return;
        }
    }
    {
        ScriptValue v = g->pop();
        int fx;
        float ff;
        if (!script_value_decode(&v, &e, &fx, &ff)) {
            g->throw_error(0xe);
            return;
        }
    }
    char *u = (c >= 0 && c < g_5cd2f0 && g_5cd2f4 != 0) ? g_5cd2f4 + ((lom_ix(c * 0x3e8) - 0) / 1000 * 1104 + 0) : 0;
    if (u == 0) {
        g->set_error_message(g_55b4a8);
        return;
    }
    ((B480130 *)g_5aa12c)->f480130(e, d, b, c, *(int *)(u + (312)), -1, *(int *)(u + (308)), &p1, &p2, 0, -1);
    if (LOM_SLOT(vm) > 0) {
        char *r = (char *)((B485080 *)g_5aa12c)->f485080(p1, 0x2f);
        if (r != 0)
            ((ArmyA *)r)->slots[p2].w[( 6 )] = LOM_SLOT(vm) << 8;
    }
    vm_push_tp(g, 1, p1);
    vm_push_tp(g, 1, p2);
}
