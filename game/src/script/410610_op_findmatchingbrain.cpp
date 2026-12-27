#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2d.h"
void __cdecl op_findmatchingbrain(GameScript *vm)
{
    ScriptValue p = vm->pop_inline();
    if ((char)p.tag == 0)
        return;
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int(&v, &id)) {
        vm->throw_error(0xe);
        return;
    }
    EngUnit *u;
    if (!fetch_unit(vm, &u))
        return;
    int r = ((B40f1c0 *)g_5aeed0)->f40f1c0(u, id, p.tag, p.i);
    VM_PUSH_LOCALVAL(vm, 1, r);
}
