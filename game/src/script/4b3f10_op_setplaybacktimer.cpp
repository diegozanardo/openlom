#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2b.h"
void __cdecl op_setplaybacktimer(GameScript *vm)
{
    ((B4b32c0 *)g_5863c8)->f4b32c0();
    ((B4b32c0 *)g_5864f4)->f4b32c0();
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int_tp(v.tag, v.i, &id)) {
        vm->throw_error(0xe);
        return;
    }
    g_58678c = id;
}
