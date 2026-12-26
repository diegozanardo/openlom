#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#include "../../include/lom/lp64.h"
void __cdecl op_setquestresetproc(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    g_5aeee8.tag = v.tag;
    LOM_SVW(g_5aeee8, LOM_SVV(v));
}
