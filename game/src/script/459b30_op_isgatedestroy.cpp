#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_isgatedestroy(GameScript *vm)
{
    if (g_gate_state == 4 || g_gate_state == 8) {
        VM_PUSH_LOCALVAL(vm, 1, -1);
    } else {
        VM_PUSH_LOCALVAL(vm, 1, 0);
    }
}
