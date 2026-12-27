#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h.h"
#include "../../include/lom/lp64.h"
void __cdecl op_forcetexture(GameScript *vm)
{
    ScriptValue v;
    if (vm->sp < vm->stack_limit) {
        ScriptValue *s_ = vm->stack;
        int n_ = vm->sp + 1;
        vm->sp = n_;
        v = s_[n_ - 1];
    } else {
        vm->throw_error(6);
        v.tag = 0;
        LOM_SVW(v, LOM_SVV(v));
    }
    int z;
    switch (v.tag & 0xff) {
    case 1: z = v.i; break;
    case 2: z = v.i >> 8; break;
    case 4: z = (int)v.f; break;
    default: goto bad;
    }
    if (vm->sp < vm->stack_limit) {
        ScriptValue *s_ = vm->stack;
        int n_ = vm->sp + 1;
        vm->sp = n_;
        v = s_[n_ - 1];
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
        ScriptValue *s_ = vm->stack;
        int n_ = vm->sp + 1;
        vm->sp = n_;
        v = s_[n_ - 1];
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
    ((OhMapD *)&g_state.map)->f4a5ed0(y, x, z);
    return;
bad:
    vm->raise_error(0xe);
}
