#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2a.h"
void __cdecl op_currentarmy(GameScript *vm)
{
    int r = ((W2Sel *)(g_slotbase + (g_curslot << 10)))->f52d140();
    VM_PUSH_LOCALVAL(vm, 1, r);
}
