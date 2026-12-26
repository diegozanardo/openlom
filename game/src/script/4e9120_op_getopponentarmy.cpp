#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_getopponentarmy(GameScript *vm)
{
    if (g_5aa7d4 == g_5577c8) {
        VM_PUSH_LOCALVAL(vm, 1, -5);
    } else {
        VM_PUSH_LOCALVAL(vm, 1, -4);
    }
}
