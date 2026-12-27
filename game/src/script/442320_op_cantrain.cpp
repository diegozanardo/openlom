#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl cantrain_q(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&a, &x)) {
        vm->throw_error(0xe);
        return;
    }
    EngKind7 *k;
    if (fetch_kind7(vm, &k)) {
        int r[5];
        int ok = ((OgM *)k)->f441350(x, 0, r, 1);
        VM_PUSH_LOCALVAL(vm, 1, ok ? -1 : 0);
    }
}
