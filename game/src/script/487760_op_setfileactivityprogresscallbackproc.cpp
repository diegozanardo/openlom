#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void __cdecl op_setfileactivityprogresscallbackproc(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    g_5aa1bc.tag = v.tag;
    LOM_SVW(g_5aa1bc, LOM_SVV(v));
}
