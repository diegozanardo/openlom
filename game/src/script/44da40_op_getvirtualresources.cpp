#include "../../include/lom/unit.h"
#include "../frozen/6fe7c3a39ef24206.h"
void __cdecl op_getvirtualresources(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int k;
    if (!vmc_dec_int(&v, &k)) {
        vm->throw_error(0xe);
        return;
    }
    int r;
    if (k == 2)
        r = g_586a48;
    if (k == 3)
        r = g_586a44;
    if (k == 0)
        r = g_586a40;
    if (k == 1)
        r = g_586a3c;
    VM_PUSH_LOCALVAL(vm, 1, r);
}
