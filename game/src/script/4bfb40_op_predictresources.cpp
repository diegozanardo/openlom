#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2b.h"
#include "../../include/lom/engplayer.h"
void __cdecl op_predictresources(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int_tp(v.tag, v.i, &id)) {
        vm->raise_error(0xe);
        return;
    }
    EngPlayer *p = (id >= 0 && id < 16) ? (EngPlayer *)&g_players[id] : 0;
    if (p == 0) {
        vm->set_error_message(g_55b488);
        return;
    }
    *(unsigned *)((char *)p + (5920)) |= 0x40;
    ((B4bde30 *)p)->f4bde30();
}
