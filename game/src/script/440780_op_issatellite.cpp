#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_issatellite(GameScript *vm)
{
    ScriptValue v = ((OgVM *)vm)->pop_raise_inline();
    int x, fx;
    float ff;
    if (!script_value_decode(&v, &x, &fx, &ff)) {
        vm->throw_error(0xe);
        return;
    }
    Entity *e = g_state.find(x, 2);
    if (e == 0) {
        VM_PUSH_LOCALVAL(vm, 1, 0);
    } else {
        int r = ((OgM *)e)->f43de60();
        if (r != 0) {
            VM_PUSH_LOCALVAL(vm, 1, -1);
        } else {
            VM_PUSH_LOCALVAL(vm, 1, 0);
        }
    }
}
