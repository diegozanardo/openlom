#include "../../include/lom/unit.h"
#include "../frozen/db7689b86a6d51f6.h"
void __cdecl op_enterbuildingcommand(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int a, b;
    if (!vmc_dec_int(&v, &a)) {
        vm->throw_error(0xe);
        return;
    }
    ScriptValue w = vm->pop_inline();
    if (!vmc_dec_int(&w, &b)) {
        vm->throw_error(0xe);
        return;
    }
    ((OgGS *)&g_state)->f4223b0(b, a);
}
