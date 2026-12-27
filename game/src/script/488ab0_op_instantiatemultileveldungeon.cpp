#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a2.h"
#include "../../include/lom/lp64.h"
void __cdecl op_instantiatemultileveldungeon(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&v, &x)) {
        vm->throw_error(0xe);
        return;
    }
    char *r = ((B482ac0 *)g_5aa12c)->f482ac0(x, 1);
    if (r)
        ((B485670 *)g_5aa12c)->f485670(LOM_PARG(r), 1);
}
