#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h.h"
void __cdecl op_loadlevel(GameScript *vm)
{
    ScriptValue v = ((OhVM *)vm)->pop_raise_inline();
    int x, f;
    float g;
    if (!script_value_decode(&v, &x, &f, &g)) {
        vm->throw_error(0xe);
        return;
    }
    if ((unsigned short)x != 0xffff) {
        if (((OhMapC *)&g_state.map)->f4a86a0(x)) {
            VM_PUSH_LOCALVAL(vm, 1, -1);
        } else {
            VM_PUSH_LOCALVAL(vm, 1, 0);
        }
    } else {
        vm->set_error_message(g_572964);
        VM_PUSH_LOCALVAL(vm, 1, 0);
    }
}
