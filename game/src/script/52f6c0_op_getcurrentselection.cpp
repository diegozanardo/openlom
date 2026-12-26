#include "../../include/lom/unit.h"
#include "../frozen/1a8c4ddd2abf200f.h"
void __cdecl op_getcurrentselection(GameScript *vm)
{
    int r = ((W2Sel *)(g_slotbase + (g_curslot << 10)))->f52d160();
    VM_PUSH_LOCALVAL(vm, 1, r);
}
