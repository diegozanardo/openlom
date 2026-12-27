#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
void __cdecl op_getmodescale(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    float out;
    if (!vmc_dec_int(&v, &id)) {
        vm->raise_error(0xe);
        return;
    }
    if (((B505a00 *)&g_584ae8)->f505a00(id, (int *)&out) == 0) {
        vm->set_error_message(g_5729b4);
        VM_PUSH_LOCALVAL(vm, 1, 0);
        return;
    }
    ScriptValue sv;
    sv.tag = 4;
    sv.f = out;
    int n = vm->sp;
    if (n != 0) {
        n--;
        vm->sp = n;
        vm->stack[n] = sv;
    } else {
        vm->throw_error(3);
    }
}
