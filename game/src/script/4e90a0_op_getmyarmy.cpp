#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_getmyarmy(GameScript *vm)
{
    if (g_5aa7d4 == g_5577c8) {
        VM_PUSH_LOCALVAL(vm, 1, -4);
    } else {
        VM_PUSH_LOCALVAL(vm, 1, -5);
    }
}
