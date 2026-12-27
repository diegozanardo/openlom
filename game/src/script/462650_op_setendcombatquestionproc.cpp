#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#ifdef __LP64__
ScriptValue lom_endcombat_q_proc;
#define g_endcombat_q_proc lom_endcombat_q_proc
#endif
void __cdecl op_setendcombatquestionproc(GameScript *vm)
{
    g_endcombat_q_proc = vm->pop_inline();
}
