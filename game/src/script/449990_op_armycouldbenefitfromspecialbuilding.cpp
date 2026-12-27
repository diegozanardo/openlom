#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2a.h"
void __cdecl op_armycouldbenefitfromspecialbuilding(GameScript *vm)
{
    EngKind7 *k;
    EngUnit *u;
    if (fetch_kind7(vm, &k) && fetch_unit(vm, &u)) {
        int r = ((W2K7 *)k)->f4498d0(u) ? -1 : 0;
        VM_PUSH_LOCALVAL(vm, 1, r);
    }
}
