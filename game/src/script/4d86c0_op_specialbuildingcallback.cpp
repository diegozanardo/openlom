#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#include "../../include/lom/lp64.h"
extern ScriptValue g_5aa188;
void __cdecl op_specialbuildingcallback(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    g_5aa188.tag = v.tag;
    LOM_SVW(g_5aa188, LOM_SVV(v));
}
