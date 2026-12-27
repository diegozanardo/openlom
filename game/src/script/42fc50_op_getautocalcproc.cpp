#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#ifdef __LP64__
extern ScriptValue lom_autocalc_proc;
#define g_autocalc_proc lom_autocalc_proc
#endif
void __cdecl op_getautocalcproc(GameScript *vm)
{
    vm_push_valarg(vm, g_autocalc_proc);
}
