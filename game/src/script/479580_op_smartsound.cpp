#include "../../include/lom/unit.h"
#include "../frozen/a1141f2a52632967.h"
void __cdecl op_smartsound(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&v, &x)) {
        vm->throw_error(0xe);
        return;
    }
    ((B4794b0 *)g_585408)->f4794b0(x);
}
