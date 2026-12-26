#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_ismovingstealthily(GameScript *vm)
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
        char *o = (char *)g_registry.find(id, 0);
        int r = 0;
        if (o == 0) {
            vm->set_error_message(opsa_msg_555960);
        } else if (*(unsigned *)(o + (96)) & 0x20000000) {
            r = -1;
        }
        VM_PUSH_LOCALVAL(vm, 1, r);
        return;
    }
report:
    vm->report();
    vm->error_code = 0;
    vm->error_aux = 0;
}
