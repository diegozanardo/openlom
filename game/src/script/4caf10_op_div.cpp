#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_div(GameScript *vm)
{
    ScriptValue b = vm->pop_inline();
    ScriptValue a = vm->pop_inline();
    double x, y;
    if (!vm_num(a, &x)) { vm->throw_error(0xe); return; }
    if (!vm_num(b, &y)) { vm->throw_error(0xe); return; }
    b.tag = 4;
    if (y == 0.0)
        vm->set_error_message("divide by zero");
    else
        b.f = (float)(x / y);
    if (vm->sp != 0) {
        ScriptValue *s = vm->stack;
        int n = vm->sp - 1;
        vm->sp = n;
        s[n] = b;
        return;
    }
    vm->throw_error(3);
}
