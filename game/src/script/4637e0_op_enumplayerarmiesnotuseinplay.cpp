#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a1.h"
#include "../../include/lom/lp64.h"
void __cdecl op_enumplayerarmiesnotuseinplay(GameScript *vm)
{
    ScriptValue p = vm->pop_inline();
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int(&v, &id)) {
        vm->throw_error(0xe);
        return;
    }
    ((B406c00 *)g_5ae958)->f406c00(id, p.tag, LOM_SVV(p), vm);
}
