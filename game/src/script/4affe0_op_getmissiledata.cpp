#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h.h"
void __cdecl op_getmissiledata(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&v, &x)) {
        vm->throw_error(0xe);
        return;
    }
    if (g_583ac0 == 0) {
        vm->set_error_message(g_55cd38);
        return;
    }
    g_583ac0->f4affc0(vm, x);
}
