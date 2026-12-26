#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#include "../../include/lom/lp64.h"
void __cdecl op_setpredoorwayproc(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    g_5ae8cc.tag = v.tag;
    LOM_SVW(g_5ae8cc, LOM_SVV(v));
}
