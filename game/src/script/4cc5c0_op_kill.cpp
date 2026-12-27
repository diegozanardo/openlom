#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void __cdecl op_kill(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    if (!vm->release_value(v.tag, LOM_SVV(v)))
        vm->throw_error(0xe);
}
