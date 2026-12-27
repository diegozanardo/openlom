#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_e.h"
void __cdecl op_getwaitforblank(GameScript *vm)
{
    int x = g_5d20b4;
    VM_PUSH_LOCALVAL(vm, 1, x);
}
