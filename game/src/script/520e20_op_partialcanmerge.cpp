#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h_d.h"
void __cdecl op_partialcanmerge(GameScript *vm)
{
    OhdSim s1;
    OhdSim s2;
    int n, m;
    EngUnit *u1, *u2;
    ScriptValue v = vm->pop_inline();
    if (!vmc_dec_int_tp(v.tag, v.i, &n)) {
        vm->raise_error(0xe);
        return;
    }
    if (!fetch_unit(vm, &u1)) return;
    {
        ScriptValue w = vm->pop_inline();
        float g; int f;
        if (!script_value_decode(&w, &m, (int *)&g, (float *)&f)) {
            vm->throw_error(0xe);
            return;
        }
    }
    if (!fetch_unit(vm, &u2)) return;
    ((OhdUN *)u2)->f415170(&s1, m);
    ((OhdUN *)u1)->f415170(&s2, n);
    int r = s1.f415610(&s2);
    VM_PUSH_LOCALVAL(vm, 1, r ? -1 : 0);
    s1.f4117f0(0);
    s2.f4117f0(0);
}
