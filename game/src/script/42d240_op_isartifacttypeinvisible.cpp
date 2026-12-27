#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
void __cdecl op_isartifacttypeinvisible(GameScript *vm)
{
    ScriptValue v = opsa_pop_raise(vm);
    int id, fx;
    float ff;
    if (!script_value_decode(&v, &id, &fx, &ff)) {
        vm->throw_error(0xe);
    } else {
        char *o = (char *)f427b80(id);
        if (o != 0) {
            if (o[(32)] & 0x10) {
                VM_PUSH_LOCALVAL(vm, 1, -1);
            } else {
                VM_PUSH_LOCALVAL(vm, 1, 0);
            }
            return;
        }
    }
    VM_PUSH_LOCALVAL(vm, 1, 0);
}
