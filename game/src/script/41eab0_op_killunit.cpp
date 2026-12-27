#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_killunit(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int(&v, &id)) {
        vm->throw_error(0xe);
        return;
    }
    ((OgGS *)&g_state)->f41ea40(id);
}
