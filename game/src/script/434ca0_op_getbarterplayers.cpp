#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_c.h"
void __cdecl op_getbarterplayers(GameScript *vm)
{
    int a = g_584cdc;
    VM_PUSH_LOCALVAL(vm, 1, a);
    int b = g_584ce0;
    VM_PUSH_LOCALVAL(vm, 1, b);
}
