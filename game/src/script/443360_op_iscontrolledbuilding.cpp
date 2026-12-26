#include "../../include/lom/unit.h"
#include "../frozen/db7689b86a6d51f6.h"
void __cdecl iscontrolledbuilding_q(GameScript *vm)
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
        int r = ((OgM *)e)->f443280();
        VM_PUSH_LOCALVAL(vm, 1, r ? -1 : 0);
    }
}
