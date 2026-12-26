#include "../../include/lom/unit.h"
#include "../frozen/7603d275fd45e919.h"
#include "../../include/lom/lp64.h"
void __cdecl op_enummatchingchampionbrains(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    if ((a.tag & 0xff) != 0) {
        ScriptValue b = vm->pop_inline();
        if ((b.tag & 0xff) != 0)
            ((B40f220 *)g_5aeed0)->f40f220(vm, a.tag, LOM_SVV(a), b.tag, b.i);
    }
}
