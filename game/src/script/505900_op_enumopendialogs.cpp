#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2a.h"
void __cdecl op_enumopendialogs(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    ((W2Res *)&g_res)->f5057a0(vm, v);
}
