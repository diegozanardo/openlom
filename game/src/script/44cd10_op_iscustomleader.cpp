#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_c.h"
void __cdecl op_iscustomleader(GameScript *vm)
{
    int x = g_5876c4;
    VM_PUSH_LOCALVAL(vm, 1, x);
}
