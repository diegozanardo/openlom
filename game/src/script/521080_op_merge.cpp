#include "../../include/lom/unit.h"
#include "../frozen/d9495cb653590a3d.h"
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
