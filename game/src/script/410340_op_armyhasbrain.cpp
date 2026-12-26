#include "../../include/lom/unit.h"
#include "../frozen/1a8c4ddd2abf200f.h"
void __cdecl op_armyhasbrain(GameScript *vm)
{
    EngUnit *u;
    if (fetch_unit(vm, &u)) {
        int t;
        int r = ((W2U *)u)->f4102e0(&t) ? -1 : 0;
        VM_PUSH_LOCALVAL(vm, 1, r);
    }
}
