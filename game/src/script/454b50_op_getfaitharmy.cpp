#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
void __cdecl op_getfaitharmy(GameScript *vm)
{
    ScriptValue v = ((W2c3VM *)vm)->pop_raise_inline();
    int id, fx;
    float ff;
    if (!script_value_decode(&v, &id, &fx, &ff)) {
        vm->error_code = 0xe;
        goto report;
    }
    {
        int i = ((B4547d0 *)g_5aa1dc)->f4547d0(id);
        if (i < 0) {
            VM_PUSH_LOCALVAL(vm, 1, -1);
        } else {
            int oid = *(int *)(g_5aa1e4 + ((lom_ix(i * 0x38) - 0) / 56 * 96 + 0));
            if (oid != 0) {
                VM_PUSH_LOCALVAL(vm, 1, oid - 1);
            } else {
                VM_PUSH_LOCALVAL(vm, 1, -1);
            }
        }
        return;
    }
report:
    vm->report();
    vm->error_code = 0;
    vm->error_aux = 0;
}
