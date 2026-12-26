#include "../../include/lom/unit.h"
#include "../frozen/7603d275fd45e919.h"
void __cdecl op_playercenterlocarmies(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int a;
    if (!vmc_dec_int(&v, &a)) {
        vm->throw_error(0xe);
        return;
    }
    int r = ((B406a80 *)g_5ae958)->f406a80(a, -1);
    VM_PUSH_LOCALVAL(vm, 1, r);
}
