#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a2.h"
void __cdecl op_loaddynamicsound(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&v, &x)) {
        vm->throw_error(0xe);
        return;
    }
    ((B478a70 *)&g_585408)->f478a70(x);
}
