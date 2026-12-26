#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#ifdef __LP64__
extern ScriptValue lom_autocalc_should_proc;
#define g_autocalc_should_proc lom_autocalc_should_proc
#endif
void __cdecl op_getautocalcshouldbeusedproc(GameScript *vm)
{
    vm_push_valarg(vm, g_autocalc_should_proc);
}
