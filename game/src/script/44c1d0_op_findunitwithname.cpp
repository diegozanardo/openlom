#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4b1.h"
#include "../../include/lom/uslot.h"
#include "../../include/lom/lp64.h"
void __cdecl op_findunitwithname(GameScript *vm)
{
    ScriptValue v;
    if (vm->sp < vm->stack_limit) {
        ScriptValue *st = vm->stack;
        int n = vm->sp + 1;
        vm->sp = n;
        v = st[n - 1];
    } else {
        vm->raise_error(6);
        v.tag = 0;
    }
    if (vmc_41da00(vm) == 0) {
        if ((char)v.tag != 8) {
            w4b1_raise(vm, 0xe);
            LOM_SVW(v, 0);
        }
    } else {
        LOM_SVW(v, 0);
    }
    if (LOM_SVS(char *, v) != 0) {
        int idx;
        char *u;
        if (((W4b1_44c120 *)g_5aa12c)->f44c120(LOM_SVS(char *, v), &u, &idx)) {
            W4B1_PUSH(vm, 1, LOM_UREALID(u));
            W4B1_PUSH(vm, 1, idx);
        } else {
            W4B1_PUSH(vm, 1, -1);
            W4B1_PUSH(vm, 1, -1);
        }
    }
}
