#include "../../include/lom/unit.h"
#include "../frozen/bba6d348506b66a5.h"
#include "../../include/lom/engplayer.h"
void __cdecl op_getplayernumbercontact(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int_tp(v.tag, v.i, &id)) {
        vm->throw_error(0xe);
        return;
    }
    EngPlayer *p;
    if (fetch_player(vm, &p)) {
        int r = ((B4bcb60 *)p)->f4bcb60(id);
        VM_PUSH_LOCALVAL(vm, 1, r);
    }
}
