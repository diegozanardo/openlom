#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void __cdecl op_setplayerintelinfodisplaying(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    struct Fr {
        int j; int  val; int  k; int  fx;
        float ff;
        ScriptValue v;
    } f;
    GameScript *g = vm;
    OPSA_POP_RAISE(g, f.v);
    if (!script_value_decode(&f.v, &f.val, (int *)&f.ff, (float *)&f.fx)) {
        g->raise_error(0xe);
        return;
    }
    OPSA_POP_RAISE(g, f.v);
    if (!script_value_decode(&f.v, &f.k, &f.fx, &f.ff)) {
        g->raise_error(0xe);
        return;
    }
    OPSA_POP_RAISE(g, f.v);
    if (!script_value_decode(&f.v, &f.j, &f.fx, &f.ff)) {
        g->raise_error(0xe);
        return;
    }
    OPSA_POP_RAISE(g, f.v);
    if (!script_value_decode(&f.v, LOM_SLOT_ADDR(vm), &f.fx, &f.ff)) {
        g->raise_error(0xe);
        return;
    }
    int id = LOM_SLOT(vm);
    EngPlayerRec *p = (id >= 0 && id < 16) ? &g_players[id] : 0;
    if (p == 0) {
        g->set_error_message(opsa_msg_55c908);
        return;
    }
    char *rec = (f.j >= 0 && f.j < 16) ? (char *)p + ( 3440 ) + f.j * LOM_HSTRIDE : 0;
    if (rec == 0) {
        g->set_error_message(opsa_msg_55c8e0);
        return;
    }
    *(int *)(rec + 0x40 + f.k * 4) = f.val;
}
