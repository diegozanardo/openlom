#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2d.h"
#include "../../include/lom/lp64.h"
void __cdecl op_setstolenresource(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    struct Fr {
        int d2; int  d1; int  d3;
        float fl;
        int ix;
        ScriptValue v;
    } f;
    GameScript *g = vm;
    f.v = ((W2d1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&f.v, &f.d1, &f.ix, &f.fl)) {
        g->throw_error(0xe);
        return;
    }
    f.v = ((W2d1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&f.v, &f.d2, (int *)&f.fl, (float *)&f.ix)) {
        g->throw_error(0xe);
        return;
    }
    f.v = ((W2d1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&f.v, &f.d3, (int *)&f.fl, (float *)&f.ix)) {
        g->throw_error(0xe);
        return;
    }
    f.v = ((W2d1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&f.v, LOM_SLOT_ADDR(vm), (int *)&f.fl, (float *)&f.ix)) {
        g->raise_error(0xe);
        return;
    }
    int id = LOM_SLOT(vm);
    EngPlayerRec *pl = (id >= 0 && id < 16) ? &g_players[id] : 0;
    if (pl != 0)
        ((B5080d0 *)pl)->f5080d0(f.d3, f.d1, f.d2);
}
