#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_currentcombinedarmy(GameScript *vm)
{
    int x = g_5a7d90[g_5a7d8c].f0;
    if (x == g_5aa7d4) {
        VM_PUSH_LOCALVAL(vm, 1, -4);
    } else if (x == g_5aadb0) {
        VM_PUSH_LOCALVAL(vm, 1, -5);
    } else {
        VM_PUSH_LOCALVAL(vm, 1, -1);
    }
}
