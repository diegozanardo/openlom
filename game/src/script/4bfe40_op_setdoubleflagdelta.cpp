#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_e.h"
void __cdecl op_setdoubleflagdelta(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    if (!vmc_dec_int(&v, &g_55d6ec)) {
        vm->throw_error(0xe);
        return;
    }
}
