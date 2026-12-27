#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_getdoorwaycalled(GameScript *vm)
{
    if (g_doorwaycalled == 1) {
        VM_PUSH_LOCALVAL(vm, 1, 1);
    } else {
        VM_PUSH_LOCALVAL(vm, 1, 0);
    }
}
