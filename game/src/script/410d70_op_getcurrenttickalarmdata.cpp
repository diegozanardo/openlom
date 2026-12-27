#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2b.h"
void __cdecl op_getcurrenttickalarmdata(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int_tp(v.tag, v.i, &id)) {
        vm->throw_error(0xe);
        return;
    }
    if (g_5aee88 == 0)
        vm->set_error_message(g_5557c8);
    else
        g_5aee88->f410d10(vm, id);
}
