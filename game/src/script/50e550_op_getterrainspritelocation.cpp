#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_getterrainspritelocation(GameScript *vm)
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
        if (o == 0) {
            vm->set_error_message(opsa_msg_573af4);
            VM_PUSH_LOCALVAL(vm, 1, -1);
            return;
        }
        VM_PUSH_LOCALVAL(vm, 1, *(int *)(o + ( 56 )));
        return;
    }
report:
    vm->report();
    vm->error_code = 0;
    vm->error_aux = 0;
}
