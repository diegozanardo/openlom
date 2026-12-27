#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2d.h"
#include "../../include/lom/lp64.h"
void __cdecl op_createtreaty(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    struct Fr {
        int b; int  c;
        float fl;
        int ix;
        ScriptValue v;
    } f;
    GameScript *g = vm;
    f.v = ((W2d1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&f.v, &f.c, &f.ix, &f.fl)) {
        g->raise_error(0xe);
        return;
    }
    f.v = ((W2d1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&f.v, &f.b, (int *)&f.fl, (float *)&f.ix)) {
        g->throw_error(0xe);
        return;
    }
    f.v = ((W2d1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&f.v, LOM_SLOT_ADDR(vm), (int *)&f.fl, (float *)&f.ix)) {
        g->throw_error(0xe);
        return;
    }
    int id = LOM_SLOT(vm);
    EngPlayerRec *pl = (id >= 0 && id < 16) ? &g_players[id] : 0;
    if (pl == 0) {
        g->set_error_message(g_573934);
        return;
    }
    char *rec = (f.b >= 0 && f.b < 16) ? (char *)pl + (3440) + ((lom_ix(f.b * 136) - 0) / 136 * 152 + 0) : 0;
    if (rec == 0) {
        g->set_error_message(g_573914);
        return;
    }
    ((B50a4b0 *)rec)->f50a4b0();
    ((int *)rec)[0] = id;
    ((int *)rec)[1] = f.b;
    ((int *)rec)[2] = f.c;
}
