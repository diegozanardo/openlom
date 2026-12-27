#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2d.h"
void __cdecl op_switchcommanders(GameScript *vm)
{
    int a, id, c, fx;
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
        if (!script_value_decode(&v, &id, &fx, &ff)) {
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
    ((B47ffc0 *)g_5aa12c)->f47ffc0(c, id, a);
}
