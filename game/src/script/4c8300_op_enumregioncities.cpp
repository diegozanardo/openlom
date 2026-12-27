#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4a_p2.h"
#include "../../include/lom/lp64.h"
void __cdecl op_enumregioncities(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    int id;
    {
        ScriptValue v = vm->pop_inline();
        if (!vmc_dec_int(&v, &id)) {
            vm->throw_error(0xe);
            return;
        }
    }
    W4a2B4c57c0 *o = ((W4a2B4c5ec0 *)&g_5aef04)->f4c5ec0(id);
    o->f4c57e0(a.tag, LOM_SVV(a), vm);
}
