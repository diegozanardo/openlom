#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_getgocountdown(GameScript *vm)
{
    int x = g_gocountdown;
    VM_PUSH_LOCALVAL(vm, 1, x);
}
