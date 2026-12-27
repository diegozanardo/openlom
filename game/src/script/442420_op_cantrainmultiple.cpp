#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_cantrainmultiple(GameScript *vm)
{
    int n;
    {
        ScriptValue a = vm->pop_inline();
        if (!vmc_dec_int(&a, &n)) {
            vm->raise_error(0xe);
            return;
        }
    }
    int x, fx;
    float ff;
    {
        ScriptValue b = vm->pop_inline();
        if (!script_value_decode(&b, &x, &fx, &ff)) {
            vm->throw_error(0xe);
            return;
        }
    }
    EngKind7 *k;
    if (fetch_kind7(vm, &k)) {
        int r[5];
        int ok = ((OgM *)k)->f441350(x, 0, r, n);
        VM_PUSH_LOCALVAL(vm, 1, ok ? -1 : 0);
    }
}
