#include "../../include/lom/unit.h"
#include "../frozen/4dbc6c47f3ec61f7.h"
void __cdecl op_gameseed(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    if (!vmc_dec_int(&v, &g_573428))
        vm->throw_error(0xe);
    if (g_573428 == 0)
        g_573428 = 1;
}
