#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/engplayer.h"
#include "../../include/lom/lp64.h"
void __cdecl op_getattitude(GameScript *vm)
{
    int j, fx;
    float ff;
    ScriptValue v;
    OPSA_POP_RAISE(vm, v);
    if (!script_value_decode(&v, &j, &fx, &ff)) {
        vm->error_code = 0xe;
        goto report;
    }
    {
        EngPlayer *e;
        if (!fetch_player(vm, &e)) return;
        char *rec = (j >= 0 && j < 16) ? (char *)e + ( 3440 ) + j * LOM_HSTRIDE : 0;
        if (rec == 0) {
            vm->set_error_message(opsa_msg_57398c);
            VM_PUSH_LOCALVAL(vm, 1, -1);
            return;
        }
        VM_PUSH_LOCALVAL(vm, 1, *(int *)(rec + 0x10));
        return;
    }
report:
    vm->report();
    vm->error_code = 0;
    vm->error_aux = 0;
}
