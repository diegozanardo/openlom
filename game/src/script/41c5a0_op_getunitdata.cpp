#include "../../include/lom/unit.h"
#include "../frozen/db7689b86a6d51f6.h"
void __cdecl op_getunitdata(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int what;
    if (!vmc_dec_int(&v, &what)) {
        vm->throw_error(0xe);
        return;
    }
    EngUnit *u;
    int idx;
    if (fetch_unit2(vm, &u, &idx))
        f41dcc0(u, idx, what, vm);
}
