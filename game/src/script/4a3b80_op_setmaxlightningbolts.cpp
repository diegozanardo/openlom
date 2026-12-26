#include "../../include/lom/unit.h"
#include "../frozen/1db504221628be5f.h"
void __cdecl op_setmaxlightningbolts(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int a;
    if (!vmc_dec_int(&v, &a)) {
        vm->throw_error(0xe);
        return;
    }
    ((B4a2c40 *)g_584ca8)->f4a2c40(a);
}
