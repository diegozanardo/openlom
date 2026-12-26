#include "../../include/lom/unit.h"
#include "../frozen/1a8c4ddd2abf200f.h"
void __cdecl op_decrementstartingline(GameScript *vm)
{
    EngObj498040 *u;
    if (fetch_498040(vm, &u)) {
        int r = ((W2Ln *)u)->f497e00();
        VM_PUSH_LOCALVAL(vm, 1, r);
    }
}
