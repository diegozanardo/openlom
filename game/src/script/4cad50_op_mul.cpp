#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void __cdecl op_mul(GameScript *vm)
{
    ScriptValue b = vm->pop_inline();
    ScriptValue a = vm->pop_inline();
    int bi, ai;
    float bf, af;
    if (!vm_decode_if(&b, &bi, &bf)) { vm->throw_error(0xe); return; }
    if (!vm_decode_if(&a, &ai, &af)) { vm->throw_error(0xe); return; }
    int tb = b.tag & 0xff, ta = a.tag & 0xff;
    if (tb == 4 || ta == 4) {
        float r = af * bf;
        if (vm->sp != 0) {
            ScriptValue *s = vm->stack;
            int n = vm->sp - 1;
            vm->sp = n;
            lom_cst(8, &(s[n].tag),  (4));
            s[n].f = r;
            return;
        }
        vm->raise_error(3);
    } else {
        vm->push(1, LOM_SVN(ai * bi));
    }
}
