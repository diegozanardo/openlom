#include "../../include/lom/unit.h"
#include "../frozen/8dd0f4a884ff51f9.h"
void __cdecl op_addquest(GameScript *vm)
{
    int st, id;
    {
        ScriptValue a = vm->pop_inline();
        if (!vmc_dec_int_v(a, &st)) {
            vm->throw_error(0xe);
            return;
        }
    }
    {
        ScriptValue b = vm->pop_inline();
        if (!vmc_dec_int_v(b, &id)) {
            vm->throw_error(0xe);
            return;
        }
    }
    if (((W4b3_4c3b60 *)g_5cd2e0)->f4c3b60(id))
        ((W4b3_4c3de0 *)&g_5aeedc)->f4c3de0(id, st);
}
