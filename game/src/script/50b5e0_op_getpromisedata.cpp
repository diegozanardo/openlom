#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
void __cdecl op_getpromisedata(GameScript *vm)
{
    ScriptValue v = ((W2c4VM *)vm)->pop_raise_inline();
    int id, fx;
    float ff;
    if (!script_value_decode(&v, &id, &fx, &ff)) {
        vm->throw_error(0xe);
        return;
    }
    if (w2c4_clr_err(vm) != 0) {
        vm->set_error_message(g_573a60);
        return;
    }
    if (g_5d2cd8 == 0) {
        vm->set_error_message(g_573a3c);
        VM_PUSH_LOCALVAL(vm, 1, 0);
        return;
    }
    int out = 0;
    if (((B50a030 *)g_5d2cd8)->f50a030(id, &out) == 0)
        vm->set_error_message(g_573a18);
    VM_PUSH_LOCALVAL(vm, 1, out);
}
