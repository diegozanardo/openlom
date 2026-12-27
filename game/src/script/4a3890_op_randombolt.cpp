#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4c4.h"
#include "../../include/lom/lp64.h"
void __cdecl op_randombolt(GameScript *vm)
{
    W4c4Bolt bolt;
    struct { int i; float f; ScriptValue v; } T;
    int a, b, c, d;
    if (vm->sp < vm->stack_limit) {
        ScriptValue *s_ = vm->stack;
        int n_ = vm->sp + 1;
        vm->sp = n_;
        T.v = s_[n_ - 1];
    } else {
        vm->raise_error(6);
        T.v.tag = 0;
        LOM_SVW(T.v, LOM_SVV(T.v));
    }
    if (!script_value_decode(&T.v, &a, &T.i, &T.f))
        goto err;
    if (vm->sp < vm->stack_limit) {
        ScriptValue *s_ = vm->stack;
        int n_ = vm->sp + 1;
        vm->sp = n_;
        T.v = s_[n_ - 1];
    } else {
        vm->raise_error(6);
        T.v.tag = 0;
        LOM_SVW(T.v, LOM_SVV(T.v));
    }
    if (!script_value_decode(&T.v, &b, &T.i, &T.f))
        goto err;
    if (vm->sp < vm->stack_limit) {
        ScriptValue *s_ = vm->stack;
        int n_ = vm->sp + 1;
        vm->sp = n_;
        T.v = s_[n_ - 1];
    } else {
        vm->throw_error(6);
        T.v.tag = 0;
        LOM_SVW(T.v, LOM_SVV(T.v));
    }
    if (!script_value_decode(&T.v, &c, &T.i, &T.f))
        goto err;
    if (vm->sp < vm->stack_limit) {
        ScriptValue *s_ = vm->stack;
        int n_ = vm->sp + 1;
        vm->sp = n_;
        T.v = s_[n_ - 1];
    } else {
        vm->throw_error(6);
        T.v.tag = 0;
        LOM_SVW(T.v, LOM_SVV(T.v));
    }
    if (!script_value_decode(&T.v, &d, &T.i, &T.f))
        goto err;
    bolt.f30 = 2;
    bolt.f4a3800(d, c, b, a);
    return;
err:
    vm->throw_error(0xe);
}
