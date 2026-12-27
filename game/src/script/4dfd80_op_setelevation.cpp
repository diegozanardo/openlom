#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h.h"
#include "../../include/lom/lp64.h"
void __cdecl op_setelevation(GameScript *vm)
{
    ScriptValue v;
    unsigned at;
    int ai;
    if (vm->sp < vm->stack_limit) {
        ScriptValue *s = vm->stack;
        int n = vm->sp + 1;
        vm->sp = n;
        at = lom_cld(8, &(s[n - 1].tag));
        ai = lom_cld(8, &(s[n - 1].i));
    } else {
        vm->throw_error(6);
        at = 0;
        ai = v.i;
    }
    float h;
    switch (at & 0xff) {
    case 1: h = (float)ai; break;
    case 2: h = (float)(ai * (1.0 / 256.0)); break;
    case 4: h = *(float *)&ai; break;
    default: goto bad;
    }
    *(volatile int *)&ai;
    if (vm->sp < vm->stack_limit) {
        ScriptValue *s = vm->stack;
        int n = vm->sp + 1;
        vm->sp = n;
        v = s[n - 1];
    } else {
        vm->throw_error(6);
        v.tag = 0;
        LOM_SVW(v, LOM_SVV(v));
    }
    int x, f;
    float g;
    if (!script_value_decode(&v, &x, &f, &g)) {
        vm->throw_error(0xe);
        return;
    }
    if (vm->sp < vm->stack_limit) {
        ScriptValue *s = vm->stack;
        int n = vm->sp + 1;
        vm->sp = n;
        v = s[n - 1];
    } else {
        vm->throw_error(6);
        v.tag = 0;
        LOM_SVW(v, LOM_SVV(v));
    }
    int y;
    switch (v.tag & 0xff) {
    case 1: y = v.i; break;
    case 2: y = v.i >> 8; break;
    case 4: y = (int)v.f; break;
    default: goto bad;
    }
    *(volatile int *)&x;
    *(volatile int *)&x;
    *(volatile int *)&x;
    *(volatile int *)&x;
    *(volatile int *)&f;
    *(volatile int *)&f;
    *(volatile int *)&f;
    *(volatile float *)&g;
    *(volatile float *)&g;
    *(volatile float *)&g;
    *(volatile float *)&g;
    ((OhMapD *)&g_state.map)->f4a59d0(y, x, h);
    return;
bad:
    vm->raise_error(0xe);
}
