#include "../../include/lom/unit.h"
#include "../frozen/f15d1546d5a17f87.h"
void __cdecl op_setpause(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int_tp(v.tag, v.i, &id)) {
        vm->throw_error(0xe);
        return;
    }
    ((B484dc0 *)g_5aa12c)->f484dc0(id);
}
