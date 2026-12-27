#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_xy_to_x_y(GameScript *vm)
{
    ScriptValue v;
    if (vm->sp < vm->stack_limit) {
        ScriptValue *s = vm->stack;
        int n = vm->sp + 1;
        vm->sp = n;
        v = s[n - 1];
    } else {
        vm->raise_error(6);
        v.tag = 0;
    }
    int i, x;
    float f;
    if (!script_value_decode(&v, &i, &x, &f)) {
        vm->throw_error(0xe);
        return;
    }
    VM_PUSH_LOCALVAL(vm, 1, i % g_5ae9c4);
    VM_PUSH_LOCALVAL(vm, 1, i / g_5ae9c4);
}
