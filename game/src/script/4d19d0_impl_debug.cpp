#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void GameScript::impl_debug()
{
    ScriptValue v = pop_inline();
    if (!vm_conv_int(v, &f88))
        throw_error(0xe);
}
