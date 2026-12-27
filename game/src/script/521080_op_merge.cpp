#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h_d.h"
void __cdecl op_merge(GameScript *vm)
{
    EngUnit *a, *b;
    if (!fetch_unit(vm, &a)) return;
    if (!fetch_unit(vm, &b)) return;
    if (((OhdMrg *)b)->f415fd0(a)) {
        VM_PUSH_LOCALVAL(vm, 1, a->real_id);
    } else {
        VM_PUSH_LOCALVAL(vm, 1, -1);
    }
}
