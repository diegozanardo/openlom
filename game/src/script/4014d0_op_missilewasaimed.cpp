#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_c.h"
void __cdecl op_missilewasaimed(GameScript *vm)
{
    if (g_583ac0 == 0) {
        VM_PUSH_LOCALVAL(vm, 1, 0);
    } else if (g_583ac0->f70 & 2) {
        VM_PUSH_LOCALVAL(vm, 1, -1);
    } else {
        VM_PUSH_LOCALVAL(vm, 1, 0);
    }
}
