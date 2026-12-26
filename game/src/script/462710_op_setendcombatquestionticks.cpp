#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_setendcombatquestionticks(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    if (!vmc_dec_int(&v, &g_endcombatq_ticks)) {
        vm->throw_error(0xe);
        return;
    }
}
