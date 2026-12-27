#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/game/script/ops_d.h"
void __cdecl op_setgameselectcallback(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    g_5843f8.tag = v.tag;
    LOM_SVW(g_5843f8, LOM_SVV(v));
}
