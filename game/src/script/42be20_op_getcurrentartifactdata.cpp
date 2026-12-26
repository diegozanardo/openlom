#include "../../include/lom/unit.h"
#include "../frozen/f15d1546d5a17f87.h"
void __cdecl op_getcurrentartifactdata(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int_tp(v.tag, v.i, &id)) {
        vm->throw_error(0xe);
        return;
    }
    if (g_5788c4 == 0)
        vm->set_error_message(g_555e24);
    else
        g_5788c4->f428f70(vm, id);
}
