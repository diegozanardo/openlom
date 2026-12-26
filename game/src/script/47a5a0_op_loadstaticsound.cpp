#include "../../include/lom/unit.h"
#include "../frozen/f15d1546d5a17f87.h"
void __cdecl op_loadstaticsound(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int_tp(v.tag, v.i, &id)) {
        vm->throw_error(0xe);
        return;
    }
    ((B478b80 *)g_585408)->f478b80(id);
}
