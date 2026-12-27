#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_setgateheight(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    double d;
    if (!vm_num(v, &d)) {
        vm->throw_error(0xe);
        return;
    }
    g_gateheight = (float)d;
}
