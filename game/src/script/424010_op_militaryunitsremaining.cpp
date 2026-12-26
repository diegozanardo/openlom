#include "../../include/lom/unit.h"
#include "../frozen/1a8c4ddd2abf200f.h"
void __cdecl op_militaryunitsremaining(GameScript *vm)
{
    EngUnit *u;
    int idx;
    if (fetch_unit2(vm, &u, &idx)) {
        int r = ((W2U *)u)->f423ff0(idx);
        VM_PUSH_LOCALVAL(vm, 1, r);
    }
}
