#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_createbuildingrequirementslist(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int a;
    if (!vmc_dec_int(&v, &a)) {
        vm->throw_error(0xe);
        return;
    }
    if (!g_5cd31c.f43d230(a))
        vm->set_error_message(g_5565b4);
}
