#include "../../include/lom/unit.h"
#include "../frozen/4dbc6c47f3ec61f7.h"
void __cdecl op_setrtclickdelay(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    if (!vmc_dec_int(&v, &g_5a79ac))
        vm->throw_error(0xe);
}
