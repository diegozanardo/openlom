#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#ifdef __LP64__
extern ScriptValue lom_endcombat_q_proc;
#define g_endcombat_q_proc lom_endcombat_q_proc
#endif
void __cdecl op_getendcombatquestionproc(GameScript *vm)
{
    vm_push_valarg(vm, g_endcombat_q_proc);
}
