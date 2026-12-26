#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#ifdef __LP64__
extern ScriptValue lom_autocalc_proc;
#define g_autocalc_proc lom_autocalc_proc
#endif
void __cdecl op_getautocalcproc(GameScript *vm)
{
    vm_push_valarg(vm, g_autocalc_proc);
}
