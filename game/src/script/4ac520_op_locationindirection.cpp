#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_locationindirection(GameScript *vm)
{
    ScriptValue b = vm_pop_raise(vm);
    int bi, bx;
    float bf;
    if (!script_value_decode(&b, &bi, &bx, &bf)) {
        vm->throw_error(0xe);
        return;
    }
    ScriptValue a = vm_pop_raise(vm);
    int ai, ax;
    float af;
    if (!script_value_decode(&a, &ai, &ax, &af)) {
        vm->throw_error(0xe);
        return;
    }
    VM_PUSH_LOCALVAL(vm, 1, g_5ae970[ai * 8 + bi]);
}
