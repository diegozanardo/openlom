#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_hasorisarmy(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int(&v, &id)) {
        vm->throw_error(0xe);
        return;
    }
    int r = g_registry.lookup_unit(id, 0x2f) ? -1 : 0;
    VM_PUSH_LOCALVAL(vm, 1, r);
}
