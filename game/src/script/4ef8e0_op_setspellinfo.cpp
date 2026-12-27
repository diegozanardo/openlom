#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4c5.h"
#include "../../include/lom/lp64.h"
void __cdecl op_setspellinfo(GameScript *vm)
{
    struct Fr {
        ScriptValue v;
        float f1; float  f2;
        int x8c; int  x88;
    } fr;
    int at;
    lom_iptr ai;
    if (vm->sp < vm->stack_limit) {
        ScriptValue *s_ = vm->stack;
        int n_ = vm->sp + 1;
        vm->sp = n_;
        at = lom_cld(8, &(s_[n_ - 1].tag));
        ai = lom_cld(8, &(s_[n_ - 1].i));
    } else {
        vm->raise_error(6);
        at = 0;
        ai = fr.v.i;
    }
    if ((char)at == 0)
        return;
    if (vm->sp < vm->stack_limit) {
        ScriptValue *s_ = vm->stack;
        int n_ = vm->sp + 1;
        vm->sp = n_;
        fr.v = s_[n_ - 1];
    } else {
        vm->raise_error(6);
        fr.v.tag = 0;
        LOM_SVW(fr.v, LOM_SVV(fr.v));
    }
    if (!script_value_decode(&fr.v, &fr.x8c, (int *)&fr.f2, &fr.f1)) {
        vm->throw_error(0xe);
        return;
    }
    if (vm->sp < vm->stack_limit) {
        ScriptValue *s_ = vm->stack;
        int n_ = vm->sp + 1;
        vm->sp = n_;
        fr.v = s_[n_ - 1];
    } else {
        vm->raise_error(6);
        fr.v.tag = 0;
        LOM_SVW(fr.v, LOM_SVV(fr.v));
    }
    if (!script_value_decode(&fr.v, &fr.x88, (int *)&fr.f1, &fr.f2)) {
        vm->raise_error(0xe);
        return;
    }
    Cls4 obj((const Arg4 *)((char *)&g_584ae8 + (368)));
    char *t;
    if (fr.x88 == -2)
        t = (char *)&obj;
    else if (fr.x88 == -1)
        t = ((B482ac0 *)g_5aa12c)->f482ac0(*(int *)((char *)&g_584ae8 + (608)), 4);
    else
        t = ((B482ac0 *)g_5aa12c)->f482ac0(fr.x88, 4);
    if (t == 0) {
        vm->set_error_message(g_5731d8);
    } else {
        do { int _n = (vm)->sp; if (_n != 0) { _n--; (vm)->sp = _n; lom_cst(8, &((vm)->stack[_n].tag),  ((at))); lom_sv_put((vm)->stack[_n], (ai)); } else { (vm)->throw_error(3); } } while (0);
        ((W4c5B4ef8a0 *)t)->f4ef8a0(vm, fr.x8c);
    }
}
