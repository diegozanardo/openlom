#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_setendcombatquestionticks(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    if (!vmc_dec_int(&v, &g_endcombatq_ticks)) {
        vm->throw_error(0xe);
        return;
    }
}
