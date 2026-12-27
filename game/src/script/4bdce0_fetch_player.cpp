#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/engplayer.h"
int __cdecl fetch_player(GameScript *vm, EngPlayer **out)
{
    *out = 0;
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int(&v, &id)) {
        vm->throw_error(0xe);
        return 0;
    }
    *out = (id >= 0 && id < 16) ? (EngPlayer *)&g_players[id] : 0;
    if (*out == 0) {
        vm->set_error_message(script_msg_55d854);
        return 0;
    }
    return 1;
}
