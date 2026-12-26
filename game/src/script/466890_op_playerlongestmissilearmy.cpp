#include "../../include/lom/unit.h"
#include "../frozen/7603d275fd45e919.h"
void __cdecl op_playerlongestmissilearmy(GameScript *vm)
{
    int a;
    {
        ScriptValue p = vm->pop_inline();
        if (!vmc_dec_int_v(p, &a)) {
            vm->raise_error(0xe);
            return;
        }
    }
    ScriptValue v = vm->pop_inline();
    int b, c;
    float f;
    if (!script_value_decode(&v, &b, &c, &f)) {
        vm->throw_error(0xe);
        return;
    }
    int r = ((B407160 *)g_5ae958)->f407160(b, a);
    VM_PUSH_LOCALVAL(vm, 1, r);
}
