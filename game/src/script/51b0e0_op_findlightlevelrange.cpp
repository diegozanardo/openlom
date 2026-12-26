#include "../../include/lom/unit.h"
#include "../frozen/f15d1546d5a17f87.h"
void __cdecl op_findlightlevelrange(GameScript *vm)
{
    int b[2];
    ((B51b020 *)g_5876d0)->f51b020(&b[0], &b[1]);
    VM_PUSH_LOCALVAL(vm, 1, b[0]);
    VM_PUSH_LOCALVAL(vm, 1, b[1]);
}
