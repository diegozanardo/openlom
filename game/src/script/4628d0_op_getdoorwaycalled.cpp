#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_getdoorwaycalled(GameScript *vm)
{
    if (g_doorwaycalled == 1) {
        VM_PUSH_LOCALVAL(vm, 1, 1);
    } else {
        VM_PUSH_LOCALVAL(vm, 1, 0);
    }
}
