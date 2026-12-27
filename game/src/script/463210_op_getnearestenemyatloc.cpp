#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2b.h"
void __cdecl op_getnearestenemyatloc(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int_tp(v.tag, v.i, &id)) {
        vm->throw_error(0xe);
        return;
    }
    int g = g_5577c8;
    int r = ((B406140 *)g_5ae958)->f406140(g, id);
    VM_PUSH_LOCALVAL(vm, 1, r);
}
