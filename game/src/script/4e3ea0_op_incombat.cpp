#include "../../include/lom/unit.h"
#include "../frozen/af142e0764c98eea.h"
void __cdecl op_incombat(GameScript *vm)
{
    if (g_5a7d90[g_5a7d8c].f2e8 == 3) {
        VM_PUSH_LOCALVAL(vm, 1, -1);
    } else {
        VM_PUSH_LOCALVAL(vm, 1, 0);
    }
}
