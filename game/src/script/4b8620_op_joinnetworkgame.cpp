#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#include "../frozen/b8f95680a6ec80f6.h"
void __cdecl op_joinnetworkgame(GameScript *vm)
{
    int r = 0;
    ScriptValue v = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&v, &x)) {
        vm->raise_error(0xe);
        goto push;
    }
    if (g_5d1e84)
        r = g_5d1e84->join_game(x);
    else
        r = 0;
    if (r == 0)
        vm->set_error_message(g_55d454);
push:
    ScriptValue o;
    o.tag = 1;
    o.i = r ? -1 : 0;
    vm_push_valarg(vm, o);
}
