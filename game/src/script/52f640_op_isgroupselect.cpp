#include "../../include/lom/unit.h"
#include "../frozen/1a8c4ddd2abf200f.h"
void __cdecl op_isgroupselect(GameScript *vm)
{
    if (((W2Sel *)(g_slotbase + (g_curslot << 10)))->f52d1d0()) {
        VM_PUSH_LOCALVAL(vm, 1, -1);
    } else {
        VM_PUSH_LOCALVAL(vm, 1, 0);
    }
}
