#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#include "../../include/lom/lp64.h"
void __cdecl op_setprecombatproc(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    g_5aa1b0.tag = v.tag;
    LOM_SVW(g_5aa1b0, LOM_SVV(v));
}
