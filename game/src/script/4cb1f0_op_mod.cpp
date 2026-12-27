#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_mod(GameScript *vm)
{
    ScriptValue b = vm->pop_inline();
    ScriptValue a = vm->pop_inline();
    int ai, af;
    float ff;
    if (!script_value_decode(&a, &ai, &af, &ff)) { vm->throw_error(0xe); return; }
    int bx, by;
    float bf;
    if (!script_value_decode(&b, &bx, &by, &bf)) { vm->throw_error(0xe); return; }
    int bi;
    switch (b.tag & 0xff) {
    case 1: bi = b.i; break;
    case 4: bi = (int)b.f; break;
    default: vm->throw_error(0xe); return;
    }
    int r;
    if (bi == 0) {
        vm->set_error_message("divide by zero");
        r = a.i;
    } else {
        r = ai % bi;
    }
    if (vm->sp != 0) {
        ScriptValue *s = vm->stack;
        int n = vm->sp - 1;
        vm->sp = n;
        lom_cst(8, &(s[n].tag),  (1));
        lom_cst(8, &(s[n].i),  (r));
        return;
    }
    vm->throw_error(3);
}
