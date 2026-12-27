#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_setterrainspritetype(GameScript *vm)
{
    int id;
    struct { int val; float ff; int fx; ScriptValue v; } T;
    OPSA_POP_RAISE(vm, T.v);
    if (!script_value_decode(&T.v, &T.val, &T.fx, &T.ff)) {
        vm->error_code = 0xe;
        goto report;
    }
    OPSA_POP_RAISE(vm, T.v);
    if (!script_value_decode(&T.v, &id, (int *)&T.ff, (float *)&T.fx)) {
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
        lom_cst(8, &(*(int *)(o + (144))),  (T.val));
        return;
    }
report:
    vm->report();
    vm->error_code = 0;
    vm->error_aux = 0;
}
