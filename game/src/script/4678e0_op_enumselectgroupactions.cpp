#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4b2.h"
#include "../../include/lom/lp64.h"
void __cdecl op_enumselectgroupactions(GameScript *vm)
{
    char on[6];
    ScriptValue proc;
    int acts[6];
    acts[0] = -1;
    acts[1] = -1;
    acts[2] = -1;
    acts[3] = -1;
    acts[4] = -1;
    acts[5] = -1;
    on[0] = 0;
    on[1] = 1;
    on[2] = 1;
    on[3] = 1;
    on[4] = 0;
    on[5] = 0;
    proc = vm->pop_inline();
    int err = vm->error_code;
    vm->error_code = 0;
    vm->error_aux = 0;
    if (err != 0)
        return;
    int a = ((W4b2Slot *)(g_slotbase + g_curslot * 0x400))->f467840();
    int b = ((W4b2Slot *)(g_slotbase + g_curslot * 0x400))->f4678a0();
    if (a != 0)
        on[0] = 1;
    if (b != 0)
        on[5] = 1;
    acts[0] = 0x1e;
    acts[1] = 0x1f;
    acts[2] = 0x20;
    acts[3] = 0x21;
    acts[5] = 0x23;
    for (int i = 0; i < 6; i++) {
        if (on[i] == 1) {
            VM_PUSH_LOCALVAL(vm, 1, acts[i]);
            vm->exec_value(proc.tag, LOM_SVV(proc));
            int x = vm->exit_flag;
            vm->exit_flag = vm->quit_flag;
            if (x != 0)
                return;
        }
    }
}
