#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void __cdecl op_sub(GameScript *vm)
{
    ScriptValue b = vm->pop_inline();
    ScriptValue a = vm->pop_inline();
    int bi, bx, ai, ax;
    float bf, af;
    if (!vm_decode(&a, &ai, &ax, &af)) { vm->throw_error(0xe); return; }
    if (!vm_decode(&b, &bi, &bx, &bf)) { vm->throw_error(0xe); return; }
    int tb = b.tag & 0xff, ta = a.tag & 0xff;
    if (tb == 4 || ta == 4) {
        float r = af - bf;
        vm->push(4, LOM_SVN(*(int *)&r));
    } else if (tb == 2 || ta == 2) {
        vm->push(2, LOM_SVN(ax - bx));
    } else {
        vm->push(1, LOM_SVN(ai - bi));
    }
}
