#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_getterrainspriteprocid(GameScript *vm)
{
    int id, fx;
    float ff;
    ScriptValue v;
    OPSA_POP_RAISE(vm, v);
    if (!script_value_decode(&v, &id, &fx, &ff)) {
        vm->error_code = 0xe;
        goto report;
    }
    {
        char *o = (char *)g_registry.find(id, 1);
        if (o) {
            VM_PUSH_LOCALVAL(vm, 1, *(int *)(o + ( 168 )));
        } else {
            VM_PUSH_LOCALVAL(vm, 1, -1);
        }
        return;
    }
report:
    vm->report();
    vm->error_code = 0;
    vm->error_aux = 0;
}
