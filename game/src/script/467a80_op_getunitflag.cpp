#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
#include "../../include/lom/lp64.h"
void __cdecl op_getunitflag(GameScript *vm)
{
    int res = 0; int arr[32]; int n; int i; int f; float g;
    {
        ScriptValue t = vm->pop_inline();
        if (!vmc_dec_int(&t, &n)) {
            vm->raise_error(0xe);
            return;
        }
    }
    i = 0;
    while (i < n) {
        ScriptValue s;
        if (vm->sp < vm->stack_limit) { int _n = vm->sp + 1; vm->sp = _n; s = vm->stack[_n - 1]; } else { vm->throw_error(6); ScriptValue z; z.tag = 0; LOM_SVW(z, LOM_SVV(s)); s = z; }
        if (!script_value_decode(&s, &arr[i], &f, &g)) {
            vm->throw_error(0xe);
            return;
        }
        if (++i >= n) break;
    }
    for (i = 0; i < n; i++)
        res |= arr[i];
    VM_PUSH_LOCALVAL(vm, 1, res);
}
