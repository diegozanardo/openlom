#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void __cdecl op_citydiplocallback(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    g_5aa198.tag = v.tag;
    LOM_SVW(g_5aa198, LOM_SVV(v));
}
