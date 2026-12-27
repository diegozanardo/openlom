#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#ifdef __LP64__
ScriptValue lom_autocalc_should_proc;
#define g_autocalc_should_proc lom_autocalc_should_proc
#endif
void __cdecl op_setautocalcshouldbeusedproc(GameScript *vm)
{
    g_autocalc_should_proc = vm->pop_inline();
}
