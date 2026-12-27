#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4b2.h"
void __cdecl op_safemovetorefmap(GameScript *vm)
{
    int a, b, c, fx;
    float ff;
    {
        ScriptValue p = vm->pop_inline();
        if (!vmc_dec_int(&p, &a)) {
            vm->raise_error(0xe);
            return;
        }
    }
    {
        ScriptValue v = vm->pop_inline();
        if (!script_value_decode(&v, &b, &fx, &ff)) {
            vm->throw_error(0xe);
            return;
        }
    }
    {
        ScriptValue q = vm->pop_inline();
        if (!vmc_dec_int(&q, &c)) {
            vm->raise_error(0xe);
            return;
        }
    }
    if (((W4b2_45a620 *)g_579458)->f45a620(c, &b, &a))
        ((B404e30 *)g_5aa12c)->f404e30(c, b, a);
}
