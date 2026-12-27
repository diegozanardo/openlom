#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4b4.h"
void __cdecl op_armystrength(GameScript *vm)
{
    struct { W4b4Unit *u; int pad[4]; } L;
    if (!fetch_unit(vm, (EngUnit **)&L.u))
        return;
    int sum = 0;
    for (int i = 0; i < L.u->nslots; i++)
        sum += L.u->slots[i].get_strength(L.u->owner, i);
    vm_push_tp(vm, 1, sum);
}
