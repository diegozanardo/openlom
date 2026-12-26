#include "../../include/lom/unit.h"
#include "../frozen/bba6d348506b66a5.h"
void __cdecl op_isarmybeingattacked(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int(&v, &id)) {
        vm->raise_error(0xe);
        return;
    }
    if (((B4062c0 *)g_5ae958)->f4062c0(id)) {
        VM_PUSH_LOCALVAL(vm, 1, -1);
    } else {
        VM_PUSH_LOCALVAL(vm, 1, 0);
    }
}
