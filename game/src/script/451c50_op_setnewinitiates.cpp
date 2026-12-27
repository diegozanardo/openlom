#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_setnewinitiates(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int a;
    if (!vmc_dec_int(&v, &a)) {
        vm->throw_error(0xe);
        return;
    }
    EngKind3 *k;
    if (fetch_kind3(vm, &k))
        ((OgM *)k)->f451ba0(a);
}
