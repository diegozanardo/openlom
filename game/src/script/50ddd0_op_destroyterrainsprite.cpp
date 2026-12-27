#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2b.h"
void __cdecl op_destroyterrainsprite(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int_tp(v.tag, v.i, &id)) {
        vm->throw_error(0xe);
        return;
    }
    char *p = ((B482ac0 *)g_5aa12c)->f482ac0(id, 1);
    if (p != 0)
        ((B483be0 *)g_5aa12c)->f483be0(p);
}
