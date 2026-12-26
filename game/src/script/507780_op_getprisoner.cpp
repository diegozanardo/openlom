#include "../../include/lom/unit.h"
#include "../frozen/1a8c4ddd2abf200f.h"
void __cdecl op_getprisoner(GameScript *vm)
{
    EngUnit *u;
    if (fetch_unit(vm, &u)) {
        if (((W2U *)u)->f4c1c50()) {
            VM_PUSH_LOCALVAL(vm, 1, *(int *)((char *)u + ( 2376 )));
        } else {
            VM_PUSH_LOCALVAL(vm, 1, -1);
        }
    }
}
