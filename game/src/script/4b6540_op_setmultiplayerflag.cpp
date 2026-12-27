#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2b.h"
void __cdecl op_setmultiplayerflag(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int(&v, &id))
        vm->throw_error(0xe);
    ((B4b6520 *)g_5cd358)->f4b6520(id);
}
