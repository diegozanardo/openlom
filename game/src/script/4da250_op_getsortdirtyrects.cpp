#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_e.h"
void __cdecl op_getsortdirtyrects(GameScript *vm)
{
    int x = g_5d20b8;
    VM_PUSH_LOCALVAL(vm, 1, x);
}
