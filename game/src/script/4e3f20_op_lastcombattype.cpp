#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_e.h"
void __cdecl op_lastcombattype(GameScript *vm)
{
    int x = g_5cced8;
    VM_PUSH_LOCALVAL(vm, 1, x);
}
