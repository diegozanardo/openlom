#include "../../include/lom/unit.h"
#include "../frozen/7603d275fd45e919.h"
void __cdecl op_loaddefaultarmy(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int a;
    if (!vmc_dec_int(&v, &a)) {
        vm->throw_error(0xe);
        return;
    }
    ((B44c7d0 *)g_5869f4)->f44c7d0(a);
    VM_PUSH_LOCALVAL(vm, 1, *(int *)(*(char **)g_5869f4 + ( 80 )));
}
