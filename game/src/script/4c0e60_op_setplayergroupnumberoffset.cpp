#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_e.h"
void __cdecl op_setplayergroupnumberoffset(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&a, &x)) {
        vm->throw_error(0xe);
        return;
    }
    ScriptValue b = vm->pop_inline();
    int y;
    if (!vmc_dec_int(&b, &y)) {
        vm->throw_error(0xe);
        return;
    }
    g_5844d0 = y;
    g_5844d4 = x;
}
