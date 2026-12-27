#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a4.h"
void __cdecl op_placecombatarmies(GameScript *vm)
{
    int xx;
    int a0, a1, a2, a3, a4, a5, b;
    float f;
    {
    ScriptValue v;
    if (vm->sp < vm->stack_limit) {
        ScriptValue *s_ = vm->stack;
        int n_ = vm->sp + 1;
        vm->sp = n_;
        v = s_[n_ - 1];
    } else {
        vm->raise_error(6);
        ScriptValue t_;
        t_.tag = 0;
        v = t_;
    }
    if (!script_value_decode(&v, &a0, &b, &f)) {
        vm->raise_error(0xe);
        return;
    }
    }
    {
    ScriptValue v;
    if (vm->sp < vm->stack_limit) {
        ScriptValue *s_ = vm->stack;
        int n_ = vm->sp + 1;
        vm->sp = n_;
        v = s_[n_ - 1];
    } else {
        vm->raise_error(6);
        ScriptValue t_;
        t_.tag = 0;
        v = t_;
    }
    if (!script_value_decode(&v, &a1, &b, &f)) {
        vm->raise_error(0xe);
        return;
    }
    }
    {
    ScriptValue v;
    if (vm->sp < vm->stack_limit) {
        ScriptValue *s_ = vm->stack;
        int n_ = vm->sp + 1;
        vm->sp = n_;
        v = s_[n_ - 1];
    } else {
        vm->raise_error(6);
        ScriptValue t_;
        t_.tag = 0;
        v = t_;
    }
    if (!script_value_decode(&v, &a2, &b, &f)) {
        vm->raise_error(0xe);
        return;
    }
    }
    {
    ScriptValue v;
    if (vm->sp < vm->stack_limit) {
        ScriptValue *s_ = vm->stack;
        int n_ = vm->sp + 1;
        vm->sp = n_;
        v = s_[n_ - 1];
    } else {
        vm->raise_error(6);
        ScriptValue t_;
        t_.tag = 0;
        v = t_;
    }
    if (!script_value_decode(&v, &a3, &b, &f)) {
        vm->raise_error(0xe);
        return;
    }
    }
    {
    ScriptValue w = vm->pop();
    if (!script_value_decode(&w, &a4, &b, &f))
        goto bad;
    }
    {
    ScriptValue w = vm->pop();
    if (!script_value_decode(&w, &a5, &b, &f)) {
    bad:
        vm->throw_error(0xe);
        return;
    }
    }
    {
    ScriptValue w = vm->pop();
    if (!script_value_decode(&w, &xx, &b, &f)) {
        vm->raise_error(0xe);
        return;
    }
    }
    {
        *(volatile int *)&xx;
        *(volatile int *)&xx;
        *(volatile int *)&xx;
        *(volatile int *)&xx;
        *(volatile int *)&xx;
        *(volatile int *)&xx;

        int a6 = xx;
        if (a6 != -1 && a5 != -1 && a4 != -1 && a3 != -1 && a2 != -1 && a1 != -1)
            ((B4ee150 *)g_5ae958)->f4ee150(a6, a5, a4, a3, a2, a1, a0);
        else
            vm->set_error_message(g_5731a8);
    }
}
