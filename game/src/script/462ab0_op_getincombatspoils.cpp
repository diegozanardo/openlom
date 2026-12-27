#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/engplayer.h"
void __cdecl op_getincombatspoils(GameScript *vm)
{
    int idx, fx;
    float ff;
    ScriptValue v;
    OPSA_POP_RAISE(vm, v);
    if (!script_value_decode(&v, &idx, &fx, &ff)) {
        vm->error_code = 0xe;
        goto report;
    }
    {
        EngPlayer *p;
        if (!fetch_player(vm, &p)) return;
        if (idx >= 0 && idx < 5) {
            int side = *(int *)((char *)p + (5872));
            int r = 0;
            if (side == g_spoils_pa) {
                r = g_spoils_a[idx];
            } else if (side == g_spoils_pb) {
                r = g_spoils_b[idx];
            } else {
                vm->set_error_message(opsa_msg_5577a0);
            }
            VM_PUSH_LOCALVAL(vm, 2, r);
        } else {
            vm->set_error_message(opsa_msg_55778c);
        }
        return;
    }
report:
    vm->report();
    vm->error_code = 0;
    vm->error_aux = 0;
}
