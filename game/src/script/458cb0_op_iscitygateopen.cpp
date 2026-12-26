#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_iscitygateopen(GameScript *vm)
{
    if (g_gate_state == 8) {
        VM_PUSH_LOCALVAL(vm, 1, -1);
    } else if (g_gate_state == 7) {
        VM_PUSH_LOCALVAL(vm, 1, 0);
    } else {
        VM_PUSH_LOCALVAL(vm, 1, -1);
    }
}
