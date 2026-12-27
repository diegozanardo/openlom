#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4a_p1.h"
void __cdecl op_removequest(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int a;
    if (!vmc_dec_int(&v, &a)) {
        vm->throw_error(0xe);
        return;
    }
    if (((W4a1B4c3b60 *)g_5cd2e0)->f4c3b60(a)) {
        ((W4a1B4c3ea0 *)&g_5aeedc)->f4c3ea0(a);
        ((W4a1B4c3ea0 *)&g_5aeedc)->f4c3f20(a);
    }
}
