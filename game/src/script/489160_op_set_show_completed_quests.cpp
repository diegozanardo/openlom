#include "../../include/lom/unit.h"
#include "../frozen/a1141f2a52632967.h"
void __cdecl op_set_show_completed_quests(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&v, &x)) {
        vm->throw_error(0xe);
        return;
    }
    g_5aa258 = x;
    ((B487220 *)g_5aa12c)->f487220();
}
