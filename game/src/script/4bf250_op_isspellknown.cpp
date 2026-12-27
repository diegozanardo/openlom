#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
#include "../../include/lom/engplayer.h"
void __cdecl op_isspellknown(GameScript *vm)
{
    EngPlayer *pl_;
    GameScript *g = vm;
    ScriptValue v = g->pop_inline();
    int a;
    if (!vmc_dec_int(&v, &a))
        goto err;
    if (fetch_player(g, &pl_)) {
        char r = ((B4beef0 *)((char *)pl_ + (104)))->f4beef0(a);
        VM_PUSH_LOCALVAL(g, 1, -(r != 0));
    }
    return;
err:
    g->throw_error(0xe);
}
