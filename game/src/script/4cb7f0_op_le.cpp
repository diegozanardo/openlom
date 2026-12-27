#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_le(GameScript *vm)
{
    ScriptValue b = vm->pop_inline();
    ScriptValue a = vm->pop_inline();
    double x, y;
    if (!vm_num(a, &x)) { vm->throw_error(0xe); return; }
    if (!vm_num(b, &y)) { vm->throw_error(0xe); return; }
    ScriptValue r;
    r.tag = 1;
    r.i = (x <= y) ? -1 : 0;
    if (vm->sp != 0) { ScriptValue *s = vm->stack; int n = vm->sp - 1; vm->sp = n; s[n] = r; return; }
    vm->throw_error(3);
}
