#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/game/script/ops_d.h"
void __cdecl op_set_closewaitnetdialog(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    g_584438.tag = v.tag;
    LOM_SVW(g_584438, LOM_SVV(v));
}
