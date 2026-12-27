#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h_d.h"
void __cdecl op_canmerge(GameScript *vm)
{
    EngUnit *a, *b;
    if (!fetch_unit(vm, &a)) return;
    if (!fetch_unit(vm, &b)) return;
    int r = ((OhdMrg *)b)->f415610(a);
    VM_PUSH_LOCALVAL(vm, 1, r ? -1 : 0);
}
