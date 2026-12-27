#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/game/script/ops_d.h"
void __cdecl op_setminimumdragbox(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int a, b;
    if (!vmc_dec_int(&v, &a)) {
        vm->throw_error(0xe);
        return;
    }
    v = vm->pop_inline();
    if (!vmc_dec_int(&v, &b)) {
        vm->throw_error(0xe);
        return;
    }
    g_5a9e08 = b;
    g_5a9e0c = a;
}
