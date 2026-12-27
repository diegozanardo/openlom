#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/game/script/ops_d.h"
void __cdecl op_selectprovider(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&v, &x)) {
        vm->raise_error(0xe);
        return;
    }
    int r;
    if (g_5d1e84)
        r = g_5d1e84->select_provider(x);
    else
        r = 0;
    ScriptValue o;
    o.tag = 1;
    o.i = r ? -1 : 0;
    vm_push_valarg(vm, o);
}
