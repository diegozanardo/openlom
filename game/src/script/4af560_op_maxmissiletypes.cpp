#include "../../include/lom/unit.h"
#include "../frozen/621234a747fa5d1e.h"
void __cdecl op_maxmissiletypes(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&v, &x)) {
        vm->throw_error(0xe);
        return;
    }
    int ec = vm->error_code;
    vm->error_code = 0;
    vm->error_aux = 0;
    if (ec) {
        vm->set_error_message(g_55ccb8);
        return;
    }
    if (!g_5cd2f8.f4af3e0(x))
        vm->set_error_message(g_55cca0);
}
