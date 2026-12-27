#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
struct B4bbcc0 { void f4bbcc0(int, int) __asm__("__lom_abi_0f77d1c84e"); };
void __cdecl op_setleader(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    int b;
    switch (a.tag & 0xff) {
    case 1: b = a.i; break;
    case 2: b = a.i >> 8; break;
    case 4: b = (int)a.f; break;
    default: vm->throw_error(0xe); return;
    }
    ScriptValue c = vm->pop_inline();
    unsigned u = c.tag & 0xff;
    if (u == 1) {
        ((B4bbcc0 *)g_5aa12c)->f4bbcc0(c.i, b);
        return;
    }
    if (u == 2) {
        ((B4bbcc0 *)g_5aa12c)->f4bbcc0(c.i >> 8, b);
        return;
    }
    if (u == 4) {
        ((B4bbcc0 *)g_5aa12c)->f4bbcc0((int)c.f, b);
        return;
    }
    vm->throw_error(0xe);
}
