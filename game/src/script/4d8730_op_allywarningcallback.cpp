#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void __cdecl op_allywarningcallback(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    g_5aa190.tag = v.tag;
    LOM_SVW(g_5aa190, LOM_SVV(v));
}
