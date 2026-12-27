#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a3.h"
#include "../../include/lom/lp64.h"
void __cdecl op_getleaderlocation(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    int ox, oy;
    float fc;
    int fx;
    EngPlayerRec *p;
    GameScript *g = vm;
    ScriptValue v = ((W2c2VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, LOM_SLOT_ADDR(vm), &fx, &fc)) {
        g->error_code = 0xe;
        goto report;
    }
    p = (LOM_SLOT(vm) >= 0 && LOM_SLOT(vm) < 16) ? &g_players[LOM_SLOT(vm)] : 0;
    if (p == 0) {
        g->set_error_message(script_msg_55d854);
        return;
    }
    ((B4bbb70 *)p)->f4bbb70(&ox, &oy);
    VM_PUSH_LOCALVAL(g, 1, ox);
    VM_PUSH_LOCALVAL(g, 1, oy);
    return;
report:
    g->report();
    g->error_code = 0;
    g->error_aux = 0;
}
