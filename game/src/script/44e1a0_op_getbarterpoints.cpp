#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_c.h"
void __cdecl op_getbarterpoints(GameScript *vm)
{
    int x = g_586a2c;
    VM_PUSH_LOCALVAL(vm, 1, x);
}
