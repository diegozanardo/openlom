#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#ifdef __LP64__
ScriptValue lom_luckysurvivor_proc;
#define g_luckysurvivor_proc lom_luckysurvivor_proc
#endif
void __cdecl op_setexplainluckysurvivorproc(GameScript *vm)
{
    g_luckysurvivor_proc = vm->pop_inline();
}
