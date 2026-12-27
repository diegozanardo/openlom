#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2d_p3.h"
void __cdecl op_setunitcommander(GameScript *vm)
{
    int b, a, c;
    {
        ScriptValue v = vm->pop_inline();
        if (!vmc_dec_int(&v, &b)) {
            vm->raise_error(0xe);
            return;
        }
    }
    {
        int i2;
        float f2;
        ScriptValue v = vm->pop_inline();
        if (!script_value_decode(&v, &c, &i2, &f2)) {
            vm->throw_error(0xe);
            return;
        }
    }
    {
        ScriptValue v = vm->pop_inline();
        if (!vmc_dec_int(&v, &a)) {
            vm->raise_error(0xe);
            return;
        }
    }
    ((B480010 *)g_5aa12c)->f480010(a, c, b);
}
