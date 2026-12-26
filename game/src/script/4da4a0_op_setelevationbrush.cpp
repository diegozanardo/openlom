#include "../../include/lom/unit.h"
#include "../frozen/af142e0764c98eea.h"
void __cdecl op_setelevationbrush(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    float f;
    if (!opse_dec_float(&v, &f)) {
        vm->throw_error(0xe);
        return;
    }
    int *p = &g_5a7d90[g_5a7d8c].f8;
    *p = 1;
    g_5a7d90[g_5a7d8c].fc = f;
}
