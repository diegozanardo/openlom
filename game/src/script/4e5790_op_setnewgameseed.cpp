#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_f.h"
void __cdecl op_setnewgameseed(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    if (!vmc_dec_int(&v, &g_5cd2c0))
        vm->throw_error(0xe);
}
