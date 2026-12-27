#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void __cdecl op_ne(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    ScriptValue b = vm->pop_inline();
    int r = 0;
    int t = a.tag & 0xff;
    if (a.tag == b.tag && LOM_SVEQ(&a, &b)) {
        r = 1;
    } else if (t == 5 && (char)b.tag == (char)a.tag) {
        r = a.i == b.i;
    } else {
        int ai, ax, bi, bx;
        float af, bf;
        if (vm_decode(&a, &ai, &ax, &af) && script_value_decode(&b, &bi, &bx, &bf)) {
            if (t == 4 || (b.tag & 0xff) == 4) r = af == bf;
            else if (t == 2 || (b.tag & 0xff) == 2) r = ax == bx;
            else r = ai == bi;
        }
    }
    unsigned tag = 1;
    ScriptValue v;
    v.tag = tag;
    v.i = -(r == 0);
    if (vm->sp != 0) { ScriptValue *s = vm->stack; int n = vm->sp - 1; vm->sp = n; s[n] = v; return; }
    vm->throw_error(3);
}
