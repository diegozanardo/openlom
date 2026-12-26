#include "../../include/lom/unit.h"
#include "../frozen/4dbc6c47f3ec61f7.h"
void __cdecl op_setnewgameseed(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    if (!vmc_dec_int(&v, &g_5cd2c0))
        vm->throw_error(0xe);
}
