#include "../../include/lom/unit.h"
#include "../frozen/d5989541aa498cc9.h"
void __cdecl op_setmaxspells(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&v, &x)) {
        vm->throw_error(0xe);
        return;
    }
    ((OhcGS *)&g_state)->f4f00b0(x);
}
