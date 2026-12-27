#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h_c.h"
void __cdecl op_setarmyeffectivemovement(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&v, &x)) {
        vm->throw_error(0xe);
        return;
    }
    EngUnit *u;
    if (fetch_unit(vm, &u)) {
        if (x == 0)
            ((OhcUnit *)u)->f4176d0(0);
        lom_cst(8, &(u->eff_move),  (x));
    }
}
