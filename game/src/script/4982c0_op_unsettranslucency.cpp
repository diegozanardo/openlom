#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2b.h"
void __cdecl op_unsettranslucency(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int_tp(v.tag, v.i, &id)) {
        vm->throw_error(0xe);
        return;
    }
    unsigned *d = ((B491ec0 *)g_5a7b50)->f491ec0(id);
    if (d == 0)
        vm->set_error_message(g_55c700);
    else
        d[(10)] &= ~0x10u;
}
