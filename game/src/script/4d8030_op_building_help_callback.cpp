#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void __cdecl op_building_help_callback(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    g_5aa24c.tag = v.tag;
    LOM_SVW(g_5aa24c, LOM_SVV(v));
}
