#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
void __cdecl op_grantplayerknowledgeaboutartifact(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&a, &x)) {
        vm->throw_error(0xe);
        return;
    }
    ScriptValue b = vm->pop_inline();
    switch (b.tag & 0xff) {
    case 4:
        ((B4a0b70 *)g_5aa12c)->f4a0b70((int)b.f, x);
        return;
    case 2:
        ((B4a0b70 *)g_5aa12c)->f4a0b70(b.i >> 8, x);
        return;
    case 1:
        ((B4a0b70 *)g_5aa12c)->f4a0b70(b.i, x);
        return;
    default:
        vm->throw_error(0xe);
        return;
    }
}
