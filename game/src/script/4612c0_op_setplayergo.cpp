#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2b.h"
#include "../../include/lom/engplayer.h"
void __cdecl op_setplayergo(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int_tp(v.tag, v.i, &id)) {
        vm->throw_error(0xe);
        return;
    }
    EngPlayer *p;
    if (fetch_player(vm, &p))
        ((B460e40 *)g_5aa12c)->f460e40(*(int *)((char *)p + (5872)), id);
}
