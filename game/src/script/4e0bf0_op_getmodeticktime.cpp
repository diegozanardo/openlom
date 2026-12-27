#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
#include "../../include/lom/lp64.h"
void __cdecl op_getmodeticktime(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    GameScript *g = vm;
    ScriptValue v = g->pop_inline();
    int a;
    if (!vmc_dec_int(&v, &a)) {
        g->raise_error(0xe);
        return;
    }
    if (!((B5059d0 *)&g_dialog_reg)->f5059d0(a, LOM_SLOT_ADDR(vm))) {
        g->set_error_message(g_57299c);
        VM_PUSH_LOCALVAL(g, 1, 0);
    } else {
        VM_PUSH_LOCALVAL(g, 1, LOM_SLOT(vm));
    }
}
