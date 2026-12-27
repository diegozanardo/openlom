#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/engplayer.h"
#include "../../include/lom/lp64.h"
void __cdecl op_setattitude(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int val;
    if (!vmc_dec_int_tp(v.tag, v.i, &val)) {
        vm->raise_error(0xe);
        return;
    }
    int j, fx;
    float ff;
    ScriptValue w;
    OPSA_POP_RAISE(vm, w);
    if (!script_value_decode(&w, &j, &fx, &ff)) {
        vm->error_code = 0xe;
        vm->report();
        vm->error_code = 0;
        vm->error_aux = 0;
        return;
    }
    EngPlayer *e;
    if (!fetch_player(vm, &e)) return;
    char *rec = (j >= 0 && j < 16) ? (char *)e + ( 3440 ) + j * LOM_HSTRIDE : 0;
    if (rec == 0) {
        vm->set_error_message(opsa_msg_57398c);
        return;
    }
    *(int *)(rec + 0x10) = val;
}
