#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_f.h"
void __cdecl op_gameseed(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    if (!vmc_dec_int(&v, &g_573428))
        vm->throw_error(0xe);
    if (g_573428 == 0)
        g_573428 = 1;
}
