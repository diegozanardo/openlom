#include "../../include/lom/unit.h"
#include "../frozen/7603d275fd45e919.h"
void __cdecl op_playertarmiesaveragespeed(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int a;
    if (!vmc_dec_int(&v, &a)) {
        vm->throw_error(0xe);
        return;
    }
    int r = ((B406e10 *)g_5ae958)->f406e10(a);
    VM_PUSH_LOCALVAL(vm, 1, r);
}
