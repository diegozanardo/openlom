#include "../../include/lom/unit.h"
#include "../frozen/a1141f2a52632967.h"
void __cdecl op_setretreatarea_facing(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int a, b;
    if (!vmc_dec_int(&v, &a))
        goto err;
    v = vm->pop_inline();
    if (!vmc_dec_int(&v, &b)) {
err:
        vm->throw_error(0xe);
        return;
    }
    ((B468410 *)g_5ae958)->f468410(b, a);
}
