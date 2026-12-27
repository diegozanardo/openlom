#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a1.h"
#include "../../include/lom/lp64.h"
void __cdecl op_enumarmiesnotuseinplay(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int pl = g_5577c8;
    ((B406c00 *)g_5ae958)->f406c00(pl, v.tag, LOM_SVV(v), vm);
}
