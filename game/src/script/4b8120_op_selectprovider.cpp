#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#include "../frozen/b8f95680a6ec80f6.h"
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
