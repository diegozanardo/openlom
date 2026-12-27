#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h.h"
void __cdecl op_setmissiledata(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    int x;
    if ((a.tag & 0xff) == 0)
        return;
    ScriptValue b = vm->pop_inline();
    if (!vmc_dec_int(&b, &x)) {
        vm->throw_error(0xe);
        return;
    }
    if (g_583ac0 == 0) {
        vm->set_error_message(g_55cd38);
        return;
    }
    vm_push_valarg(vm, a);
    g_583ac0->f4affa0(vm, x);
}
