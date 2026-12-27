#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h.h"
#include "../../include/lom/lp64.h"
void __cdecl op_savemap(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    lom_iptr s;
    if (oh_clr_err(vm)) {
        s = 0;
    } else if ((v.tag & 0xff) == 8) {
        s = LOM_SVQ(v);
    } else {
        vm->throw_error(0xe);
        s = 0;
    }
    if (s) {
        if (((OhMapC *)&g_state.map)->f4a5400(s)) {
            VM_PUSH_LOCALVAL(vm, 1, -1);
        } else {
            VM_PUSH_LOCALVAL(vm, 1, 0);
        }
    }
}
