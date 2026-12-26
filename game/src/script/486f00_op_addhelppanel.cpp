#include "../../include/lom/unit.h"
#include "../frozen/a1141f2a52632967.h"
void __cdecl op_addhelppanel(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&v, &x)) {
        vm->throw_error(0xe);
        return;
    }
    ((B486c50 *)&g_5aa1f0)->f486c50(x);
}
