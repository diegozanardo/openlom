#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a4.h"
void __cdecl op_calclighttables(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    if ((v.tag & 0xff) != 6)
        goto bad;
    if (v.tag & 0x100)
        goto bad;
    ((B5116b0 *)g_5876d0)->f5116b0(vm, v);
    return;
bad:
    vm->set_error_message(g_573bc4);
}
