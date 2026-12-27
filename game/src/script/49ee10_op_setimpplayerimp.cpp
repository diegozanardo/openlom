#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4b2.h"
void __cdecl op_setimpplayerimp(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int a, id;
    if (!vmc_dec_int_v(v, &a)) {
        vm->throw_error(0xe);
        return;
    }
    v = vm->pop_inline();
    if (!vmc_dec_int_v(v, &id)) {
        vm->throw_error(0xe);
        return;
    }
    W4b2Imp *p = ((W4b2_492880 *)g_5a7b50)->f492880(id);
    if (p == 0) {
        vm->set_error_message(g_55c8cc);
        return;
    }
    ((W4b2ImpX *)p)->f49c9d0(((B492850 *)g_5a7b50)->f492850(a));
}
