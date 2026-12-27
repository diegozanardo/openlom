#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/game/script/ops_d.h"
void __cdecl op_settooltipborder(GameScript *vm)
{
    {
        ScriptValue v = vm->pop_inline();
        if (!vmc_dec_int(&v, &g_5a9ee8)) {
            vm->raise_error(0xe);
            return;
        }
    }
    {
        ScriptValue w = vm->pop_inline();
        int bb;
        float cc;
        if (!script_value_decode(&w, &g_5a9ee4, &bb, &cc)) {
            vm->throw_error(0xe);
            return;
        }
    }
    {
        ScriptValue x = vm->pop_inline();
        if (!vmc_dec_int(&x, &g_5a9ee0)) {
            vm->raise_error(0xe);
            return;
        }
    }
}
