#include "../../include/lom/unit.h"
#include "../frozen/7603d275fd45e919.h"
void __cdecl op_setmaxartifacttypes(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int a;
    if (!vmc_dec_int(&v, &a)) {
        vm->throw_error(0xe);
        return;
    }
    if (!((B427c20 *)g_5cd340)->f427c20(a))
        vm->set_error_message(g_555dcc);
}
