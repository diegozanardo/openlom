#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
void __cdecl op_cantmovehere(GameScript *vm)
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
        ((B4562f0 *)g_5ae958)->f4562f0(c.i, b);
        return;
    }
    if (t == 2) {
        ((B4562f0 *)g_5ae958)->f4562f0(c.i >> 8, b);
        return;
    }
    if (t == 4) {
        ((B4562f0 *)g_5ae958)->f4562f0((int)c.f, b);
        return;
    }
    vm->throw_error(0xe);
}
