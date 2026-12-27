#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/game/script/ops_d.h"
void __cdecl op_setresourcechangecallback(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    g_5cd190.tag = v.tag;
    LOM_SVW(g_5cd190, LOM_SVV(v));
}
