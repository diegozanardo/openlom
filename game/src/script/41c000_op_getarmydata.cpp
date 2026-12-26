#include "../../include/lom/unit.h"
#include "../frozen/db7689b86a6d51f6.h"
void __cdecl op_getarmydata(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int what;
    if (!vmc_dec_int(&v, &what)) {
        vm->throw_error(0xe);
        return;
    }
    EngUnit *u;
    if (fetch_unit(vm, &u))
        f41cff0(u, what, vm);
}
