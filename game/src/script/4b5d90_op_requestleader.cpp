#include "../../include/lom/unit.h"
#include "../frozen/f15d1546d5a17f87.h"
void __cdecl op_requestleader(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int(&v, &id))
        vm->raise_error(0xe);
    int r = ((B4b6af0 *)g_5cd358)->f4b6af0(id);
    VM_PUSH_LOCALVAL(vm, 1, r);
}
