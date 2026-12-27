#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4b3.h"
#include "../../include/lom/lp64.h"
void __cdecl op_findinstring(GameScript *vm)
{
    char *a, *b;
    {
        ScriptValue v = vm_pop_raise(vm);
        if (vmc_41da00(vm)) {
            a = 0;
        } else if ((char)v.tag != 8) {
            vm->throw_error(0xe);
            a = 0;
        } else {
            a = v.s;
        }
    }
    {
        ScriptValue v = vm_pop_raise(vm);
        if (vmc_41da00(vm)) {
            b = 0;
        } else if ((char)v.tag != 8) {
            vm->throw_error(0xe);
            b = 0;
        } else {
            b = v.s;
        }
    }
    if (b != 0 && a != 0) {
        char *p = strstr(b, a);
        if (p == 0) {
            VM_PUSH_LOCALVAL(vm, 1, -1);
        } else {
            ScriptValue o; o.tag = 1; o.i = LOM_PD32(p, b); vm_push_valarg(vm, o);
        }
    } else {
        VM_PUSH_LOCALVAL(vm, 1, -1);
    }
}
