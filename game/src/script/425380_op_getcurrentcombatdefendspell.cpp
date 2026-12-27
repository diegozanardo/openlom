#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4a_p1.h"
void __cdecl op_getcurrentcombatdefendspell(GameScript *vm)
{
    void *o;
    int idx;
    if (((W4a1B530200 *)&g_584ae8)->f530200(&o, &idx)) {
        int r = ((W4a1Spell *)o)->f424d30(idx);
        VM_PUSH_LOCALVAL(vm, 1, r);
    } else {
        VM_PUSH_LOCALVAL(vm, 1, -1);
    }
}
