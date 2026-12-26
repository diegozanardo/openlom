#include "../../include/lom/unit.h"
#include "../frozen/db7689b86a6d51f6.h"
void __cdecl op_stoparmy(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int(&v, &id)) {
        vm->throw_error(0xe);
        return;
    }
    if (!((OgGS *)&g_state)->f41e7f0(id))
        vm->set_error_message(g_555be8);
}
