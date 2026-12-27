#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2d.h"
#include "../../include/lom/lp64.h"
void __cdecl op_naddunit(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    int a, c, d, e;
    int f1;
    float h1;
    GameScript *g = vm;
    ScriptValue v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, &a, &f1, &h1)) {
        g->throw_error(0xe);
        return;
    }
    v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, LOM_SLOT_ADDR(vm), &f1, &h1)) {
        g->raise_error(0xe);
        return;
    }
    v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, &c, &f1, &h1)) {
        g->raise_error(0xe);
        return;
    }
    v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, &d, &f1, &h1)) {
        g->raise_error(0xe);
        return;
    }
    v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, &e, &f1, &h1)) {
        g->raise_error(0xe);
        return;
    }
    if (c < 0 || c >= g_5cd2f0)
        g->set_error_message(g_55b498);
    if (LOM_SLOT(vm) < 0 || LOM_SLOT(vm) >= 16)
        g->set_error_message(g_55b488);
    ((B47fed0 *)g_5aa12c)->f47fed0(e, d, c, LOM_SLOT(vm));
}
