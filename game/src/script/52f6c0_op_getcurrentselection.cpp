#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2a.h"
void __cdecl op_getcurrentselection(GameScript *vm)
{
    int r = ((W2Sel *)(g_slotbase + (g_curslot << 10)))->f52d160();
    VM_PUSH_LOCALVAL(vm, 1, r);
}
