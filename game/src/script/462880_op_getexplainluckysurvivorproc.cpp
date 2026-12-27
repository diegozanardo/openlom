#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#ifdef __LP64__
extern ScriptValue lom_luckysurvivor_proc;
#define g_luckysurvivor_proc lom_luckysurvivor_proc
#endif
void __cdecl op_getexplainluckysurvivorproc(GameScript *vm)
{
    vm_push_valarg(vm, g_luckysurvivor_proc);
}
