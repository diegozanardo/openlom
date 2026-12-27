#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_e.h"
void __cdecl op_currentplayer(GameScript *vm)
{
    int x = g_5cc9d4;
    VM_PUSH_LOCALVAL(vm, 1, x);
}
