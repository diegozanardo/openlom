#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void GameScript::impl_debug()
{
    ScriptValue v = pop_inline();
    if (!vm_conv_int(v, (int *)&unk_88))
        throw_error(0xe);
}
