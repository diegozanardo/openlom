#include "../../include/lom/unit.h"
#include "../frozen/7603d275fd45e919.h"
void __cdecl op_placecornercitywall(GameScript *vm)
{
    ScriptValue p = vm->pop_inline();
    int a, b;
    if (!vmc_dec_int(&p, &a)) {
        vm->throw_error(0xe);
        return;
    }
    ScriptValue v = vm->pop_inline();
    if (!vmc_dec_int(&v, &b)) {
        vm->throw_error(0xe);
        return;
    }
    ((B455f70 *)g_5ae958)->f455f70(b, a, 2);
}
