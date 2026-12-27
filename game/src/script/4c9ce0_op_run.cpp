#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_run(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    if ((char)v.tag != 8) {
        vm->throw_error(0xe);
        return;
    }
    vm->run_string(v.s);
}
