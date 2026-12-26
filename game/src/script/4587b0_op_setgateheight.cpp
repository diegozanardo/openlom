#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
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
