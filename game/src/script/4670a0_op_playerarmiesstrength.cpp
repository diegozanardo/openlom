#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a1.h"
void __cdecl op_playerarmiesstrength(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int a;
    if (!vmc_dec_int(&v, &a)) {
        vm->throw_error(0xe);
        return;
    }
    int r = ((B4066e0 *)g_5ae958)->f4066e0(a);
    VM_PUSH_LOCALVAL(vm, 1, r);
}
