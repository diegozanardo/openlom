#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl armycanmove_q(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int a;
    if (vmc_dec_int(&v, &a)) {
        EngUnit *u;
        if (fetch_unit(vm, &u)) {
            OgSim s;
            ((OgUN *)u)->f415170(&s, a);
            int r = s.f420970();
            s.f4117f0(0);
            VM_PUSH_LOCALVAL(vm, 1, r != 0 ? -1 : 0);
        }
    } else {
        vm->throw_error(0xe);
    }
}
