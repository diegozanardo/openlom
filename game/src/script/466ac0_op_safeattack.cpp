#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
void __cdecl op_safeattack(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    int b;
    if (!vmc_dec_int(&a, &b)) {
        vm->throw_error(0xe);
        return;
    }
    ScriptValue c = vm->pop_inline();
    unsigned t = c.tag & 0xff;
    if (t == 1) {
        ((B407cf0 *)g_5aa12c)->f407cf0(b, c.i);
        return;
    }
    if (t == 2) {
        ((B407cf0 *)g_5aa12c)->f407cf0(b, c.i >> 8);
        return;
    }
    if (t == 4) {
        ((B407cf0 *)g_5aa12c)->f407cf0(b, (int)c.f);
        return;
    }
    vm->throw_error(0xe);
}
