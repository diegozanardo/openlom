#include "../../include/lom/unit.h"
#include "../frozen/1a8c4ddd2abf200f.h"
void __cdecl op_isarmyretreated(GameScript *vm)
{
    EngUnit *u;
    if (fetch_unit(vm, &u)) {
        int r = (((W2U *)u)->f407d60() ? -1 : 0);
        VM_PUSH_LOCALVAL(vm, 1, r);
    }
}
