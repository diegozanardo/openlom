#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a1.h"
void __cdecl op_getavailableforbarter(GameScript *vm)
{
    ScriptValue p = vm->pop_inline();
    int a;
    if (!vmc_dec_int_v(p, &a)) {
        vm->raise_error(0xe);
        return;
    }
    ScriptValue v = vm->pop_inline();
    int b, c;
    float f;
    if (!script_value_decode(&v, &b, &c, &f)) {
        vm->throw_error(0xe);
        return;
    }
    int r = ((B433690 *)g_584cd4)->f433690(b, a);
    VM_PUSH_LOCALVAL(vm, 1, r);
}
