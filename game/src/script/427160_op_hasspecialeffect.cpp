#include "../../include/lom/unit.h"
#include "../frozen/1a8c4ddd2abf200f.h"
void __cdecl op_hasspecialeffect(GameScript *vm)
{
    EngUnit *u;
    int idx;
    if (!fetch_unit2(vm, &u, &idx)) {
        VM_PUSH_LOCALVAL(vm, 1, 0);
        return;
    }
    int r = ((W2U *)u)->f427130(idx) ? -1 : 0;
    VM_PUSH_LOCALVAL(vm, 1, r);
}
