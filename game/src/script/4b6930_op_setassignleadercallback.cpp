#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#include "../../include/lom/lp64.h"
#include "../frozen/b8f95680a6ec80f6.h"
void __cdecl op_setassignleadercallback(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    g_584428.tag = v.tag;
    LOM_SVW(g_584428, LOM_SVV(v));
}
