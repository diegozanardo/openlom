#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2b.h"
void __cdecl op_transparent(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int_tp(v.tag, v.i, &id)) {
        vm->throw_error(0xe);
        return;
    }
    unsigned *d = ((B5005f0 *)&g_584ae8)->f5005f0(id);
    if (d == 0)
        vm->set_error_message(g_55c39c);
    else
        d[(2)] |= 2;
}
