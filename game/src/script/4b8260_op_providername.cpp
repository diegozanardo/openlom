#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
#include "../../include/lom/lp64.h"
void __cdecl op_providername(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&v, &x)) {
        vm->raise_error(0xe);
        return;
    }
    char *s = g_5d1e84 ? ((B4b7df0 *)g_5d1e84)->f4b7df0(x) : 0;
    if (s == 0)
        vm->set_error_message(g_55d438);
    VM_PUSH_LOCALVAL(vm, 8, LOM_SVP(s));
}
