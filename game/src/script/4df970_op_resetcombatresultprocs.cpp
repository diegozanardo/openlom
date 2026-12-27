#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h.h"
void __cdecl op_resetcombatresultprocs(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&v, &x)) {
        vm->throw_error(0xe);
        return;
    }
    OhEnt *e = (OhEnt *)g_state.find((short)x, 1);
    if (e)
        e->f50c5d0();
}
