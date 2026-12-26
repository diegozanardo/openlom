#include "../../include/lom/unit.h"
#include "../frozen/f15d1546d5a17f87.h"
void __cdecl op_playercancelbartersession(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int_tp(v.tag, v.i, &id)) {
        vm->throw_error(0xe);
        return;
    }
    if (!((B432430 *)g_584cd4)->f432430(id))
        vm->set_error_message(g_555ff0);
}
