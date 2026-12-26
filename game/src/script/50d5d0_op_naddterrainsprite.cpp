#include "../../include/lom/unit.h"
#include "../frozen/d9495cb653590a3d.h"
void __cdecl op_naddterrainsprite(GameScript *vm)
{
    int a, b, c, f;
    float g;
    {
        ScriptValue v = vm->pop_inline();
        if (!vmc_dec_int(&v, &c)) {
            vm->raise_error(0xe);
            return;
        }
    }
    {
        ScriptValue v = vm->pop_inline();
        if (!script_value_decode(&v, &b, &f, &g)) {
            vm->throw_error(0xe);
            return;
        }
    }
    {
        ScriptValue v = vm->pop_inline();
        if (!vmc_dec_int(&v, &a)) {
            vm->raise_error(0xe);
            return;
        }
    }
    ((OhdGS *)&g_state)->f50d3e0(a, b, c);
}
