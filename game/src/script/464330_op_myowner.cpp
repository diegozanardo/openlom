#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_c.h"
void __cdecl op_myowner(GameScript *vm)
{
    int x = g_5577c8;
    VM_PUSH_LOCALVAL(vm, 1, x);
}
