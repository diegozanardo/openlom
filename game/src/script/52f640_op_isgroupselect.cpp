#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2a.h"
void __cdecl op_isgroupselect(GameScript *vm)
{
    if (((W2Sel *)(g_slotbase + (g_curslot << 10)))->f52d1d0()) {
        VM_PUSH_LOCALVAL(vm, 1, -1);
    } else {
        VM_PUSH_LOCALVAL(vm, 1, 0);
    }
}
