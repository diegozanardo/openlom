#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void __cdecl op_cant_combine_callback(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    g_5aa158.tag = v.tag;
    LOM_SVW(g_5aa158, LOM_SVV(v));
}
