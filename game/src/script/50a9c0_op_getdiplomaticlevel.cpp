#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/engplayer.h"
#include "../../include/lom/lp64.h"
void __cdecl op_getdiplomaticlevel(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int j;
    if (!vmc_dec_int_tp(v.tag, v.i, &j)) {
        vm->raise_error(0xe);
        return;
    }
    EngPlayer *e;
    if (!fetch_player(vm, &e)) return;
    char *rec = (j >= 0 && j < 16) ? (char *)e + ( 3440 ) + j * LOM_HSTRIDE : 0;
    if (rec == 0) {
        vm->set_error_message(opsa_msg_57398c);
        return;
    }
    VM_PUSH_LOCALVAL(vm, 1, *(int *)(rec + 0xc));
}
