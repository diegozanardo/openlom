#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4a_p4.h"
void __cdecl op_getartifacttypedata(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int n;
    if (!vmc_dec_int(&v, &n)) {
        vm->throw_error(0xe);
        return;
    }
    int *p;
    if (W4a4_428fc0(vm, (int *)&p) != 0 && ((W4a4B428f20 *)p)->f428f20(vm, n) == 0)
        vm->set_error_message(g_555b78);
}
