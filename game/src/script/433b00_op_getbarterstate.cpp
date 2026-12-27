#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_c.h"
void __cdecl op_getbarterstate(GameScript *vm)
{
    int x = g_584cec;
    VM_PUSH_LOCALVAL(vm, 1, x);
}
