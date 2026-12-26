#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#include "../../include/lom/lp64.h"
void __cdecl op_enter_gt_callback(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    g_5aa22c.tag = v.tag;
    LOM_SVW(g_5aa22c, LOM_SVV(v));
}
