#include "../../include/lom/unit.h"
#include "../frozen/d9495cb653590a3d.h"
void __cdecl op_canmerge(GameScript *vm)
{
    EngUnit *a, *b;
    if (!fetch_unit(vm, &a)) return;
    if (!fetch_unit(vm, &b)) return;
    int r = ((OhdMrg *)b)->f415610(a);
    VM_PUSH_LOCALVAL(vm, 1, r ? -1 : 0);
}
