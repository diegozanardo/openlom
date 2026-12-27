#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4c2.h"
struct W445Q : GameScript {
    void f40adb0(ScriptValue *out) __asm__("__lom_abi_bc09d13cdd");
};
void __cdecl op_costbuildbuilding(GameScript *vm)
{
    struct Fr {
        int q; int  y; int  p; int  x;
        ScriptValue v;
        int z;
        char buf[500];
    } f;
    ((W445Q *)vm)->f40adb0(&f.v);
    if (!script_value_decode(&f.v, &f.z, &f.p, (float *)&f.q))
        goto bad;
    ((W445Q *)vm)->f40adb0(&f.v);
    if (!script_value_decode(&f.v, &f.y, &f.q, (float *)&f.p))
        goto bad;
    ((W445Q *)vm)->f40adb0(&f.v);
    if (!script_value_decode(&f.v, &f.x, &f.q, (float *)&f.p))
        goto bad;
    {
        int *cost = (int *)w4c2_g5cd31c.f43d300(f.x, f.y, f.z);
        if (cost) {
            W4C2_PUSH_V(vm, cost[4] >> 8);
            W4C2_PUSH_V(vm, cost[5] >> 8);
            W4C2_PUSH_RV(vm, cost[6] >> 8);
            W4C2_PUSH_RV(vm, cost[3] >> 8);
            return;
        }
        c3_sprintf(f.buf, g_5567e8, f.x, f.z, f.y);
        vm->set_error_message(f.buf);
        W4C2_PUSH_RV(vm, 0);
        W4C2_PUSH_V(vm, 0);
        W4C2_PUSH_RV(vm, 0);
        W4C2_PUSH_V(vm, 0);
        return;
    }
bad:
    vm->throw_error(0xe);
}
