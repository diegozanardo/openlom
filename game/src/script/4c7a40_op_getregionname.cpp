#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4a_p3.h"
#include "../../include/lom/lp64.h"
void __cdecl op_getregionname(GameScript *vm)
{
    int id;
    ScriptValue v = vm->pop_inline();
    if (!vmc_dec_int(&v, &id)) {
        vm->throw_error(0xe);
        return;
    }
    char *o = ((W4a3B4c5ec0 *)&g_5aef04)->f4c5ec0(id);
    char *s = ((W4a3B4c5220 *)o)->f4c5220();
    VM_PUSH_LOCALVAL(vm, 8, LOM_SVP(s));
}
