#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4b3.h"
#include "../../include/lom/lp64.h"
void __cdecl op_setqueststatus(GameScript *vm)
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
    if (((W4b3_4c3b60 *)g_5cd2e0)->f4c3b60(id)) {
        int i = ((W4b3_4c3ea0 *)&g_5aeedc)->f4c3ea0(id);
        ((W4b3_4c3ef0 *)&g_5aeedc)->f4c3ef0(i, (char)st);
    }
    if (st == 1)
        g_vm_5a7b78->exec_value(g_5aeee8.tag, LOM_SVV(g_5aeee8));
}
