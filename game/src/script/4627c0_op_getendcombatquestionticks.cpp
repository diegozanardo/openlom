#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_getendcombatquestionticks(GameScript *vm)
{
    int x = g_endcombatq_ticks;
    VM_PUSH_LOCALVAL(vm, 1, x);
}
