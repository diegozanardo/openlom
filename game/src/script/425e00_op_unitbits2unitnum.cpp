#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_unitbits2unitnum(GameScript *vm)
{
    int mask, id, fx;
    float ff;
    ScriptValue v;
    OPSA_POP_RAISE(vm, v);
    if (!script_value_decode(&v, &mask, &fx, &ff)) {
        vm->error_code = 0xe;
        goto report;
    }
    OPSA_POP_RAISE(vm, v);
    if (!script_value_decode(&v, &id, &fx, &ff)) {
        vm->raise_error(0xe);
        return;
    }
    {
        char *o = (char *)g_registry.find(id, 0);
        if (o == 0) {
            VM_PUSH_LOCALVAL(vm, 1, -1);
            return;
        }
        int n = *(int *)(o + (152));
        int count = 0;
        int res;
        if (n == 1) {
            count = 1;
            res = 0;
        } else {
            res = id;
            for (int i = 0; i < n; i++) {
                if (mask & (1 << i)) {
                    count++;
                    res = i;
                }
            }
        }
        if (count == 1) {
            VM_PUSH_LOCALVAL(vm, 1, res);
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
