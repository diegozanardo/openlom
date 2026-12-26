#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_getendcombatquestionticks(GameScript *vm)
{
    int x = g_endcombatq_ticks;
    VM_PUSH_LOCALVAL(vm, 1, x);
}
