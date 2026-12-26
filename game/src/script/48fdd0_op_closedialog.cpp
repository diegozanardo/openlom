#include "../../include/lom/unit.h"
#include "../frozen/f15d1546d5a17f87.h"
void __cdecl op_closedialog(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int_tp(v.tag, v.i, &id)) {
        vm->throw_error(0xe);
        return;
    }
    if (!((B4fffc0 *)&g_584ae8)->f4fffc0(id))
        vm->set_error_message(g_55c42c);
}
