#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_getarmyid(GameScript *vm)
{
    int kind;
    struct { int id; float ff; int fx; ScriptValue v; } T;
    OPSA_POP_RAISE(vm, T.v);
    if (!script_value_decode(&T.v, &kind, &T.fx, &T.ff)) {
        vm->error_code = 0xe;
        goto report;
    }
    OPSA_POP_RAISE(vm, T.v);
    if (!script_value_decode(&T.v, &T.id, (int *)&T.ff, (float *)&T.fx)) {
        vm->error_code = 0xe;
        goto report;
    }
    {
        void *o = g_registry.lookup_unit(T.id, kind);
        if (o) {
            VM_PUSH_LOCALVAL(vm, 1, *(int *)((char *)o + ( 80 )));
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
