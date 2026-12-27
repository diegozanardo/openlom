#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4b2.h"
void __cdecl op_setimpplayerframe(GameScript *vm)
{
    int a, id;
    {
        ScriptValue t = vm->pop_inline();
        if (!vmc_dec_int_v(t, &a)) {
            vm->raise_error(0xe);
            return;
        }
    }
    {
        ScriptValue v = vm->pop_inline();
        int fx;
        float ff;
        if (!script_value_decode(&v, &id, &fx, &ff)) {
            vm->throw_error(0xe);
            return;
        }
    }
    W4b2Imp *p = ((W4b2_492880 *)g_5a7b50)->f492880(id);
    if (p == 0) {
        vm->set_error_message(g_55c8cc);
        return;
    }
    lom_cst(8, &(((W4b2ImpF *)p)->frame),  (a - 1));
    ((W4b2ImpF *)p)->f49d9a0();
}
