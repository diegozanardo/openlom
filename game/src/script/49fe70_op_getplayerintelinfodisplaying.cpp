#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void __cdecl op_getplayerintelinfodisplaying(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    struct Fr {
        int j; int  k; int  fx;
        float ff;
        ScriptValue v;
    } f;
    GameScript *g = vm;
    OPSA_POP_RAISE(g, f.v);
    if (!script_value_decode(&f.v, &f.k, (int *)&f.ff, (float *)&f.fx)) {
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
    VM_PUSH_LOCALVAL(g, 1, *(int *)(rec + 0x40 + f.k * 4));
}
