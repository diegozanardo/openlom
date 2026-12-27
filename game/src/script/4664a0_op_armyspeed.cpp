#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4a_p1.h"
void __cdecl op_armyspeed(GameScript *vm)
{
    ScriptValue v = ((W2d1VM *)vm)->pop_raise_inline();
    int a, i1;
    float f1;
    if (!script_value_decode(&v, &a, &i1, &f1)) {
        vm->throw_error(0xe);
        return;
    }
    Entity *u = g_state.find(a, 0);
    if (u == 0 || ((W4a1B421840 *)u)->f407d50()) {
        VM_PUSH_LOCALVAL(vm, 1, 0);
    } else {
        int r = ((W4a1B421840 *)u)->f421840();
        VM_PUSH_LOCALVAL(vm, 1, r);
    }
}
