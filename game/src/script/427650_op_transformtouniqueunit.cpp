#include "../../include/lom/unit.h"
#include "../frozen/f15d1546d5a17f87.h"
#include "../../include/lom/uslot.h"
void __cdecl op_transformtouniqueunit(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int_tp(v.tag, v.i, &id)) {
        vm->throw_error(0xe);
        return;
    }
    EngUnit *u;
    if (fetch_unit(vm, &u) && u != 0)
        ((B4275c0 *)g_5aa12c)->f4275c0(LOM_UREALID(u), id);
}
