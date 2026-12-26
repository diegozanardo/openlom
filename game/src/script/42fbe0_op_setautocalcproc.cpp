#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#ifdef __LP64__
ScriptValue lom_autocalc_proc;
#define g_autocalc_proc lom_autocalc_proc
#endif
void __cdecl op_setautocalcproc(GameScript *vm)
{
    g_autocalc_proc = vm->pop_inline();
}
