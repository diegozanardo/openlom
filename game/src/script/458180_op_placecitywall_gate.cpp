#include "../../include/lom/unit.h"
#include "../frozen/7ab137ff7f3844e0.h"
void __cdecl op_placecitywall_gate(GameScript *vm)
{
    int a, c, fx;
    float f;
    int b;
    {
        ScriptValue t = w4b1_pop(vm);
        if (!vm_conv_int(t, &a))
            goto bad;
    }
    {
        ScriptValue v;
        W4B1_POPM(vm, v);
        if (!script_value_decode(&v, &b, &fx, &f)) {
            w4b1_raise(vm, 0xe);
            return;
        }
    }
    {
        ScriptValue t = w4b1_pop(vm);
        if (!vm_conv_int(t, &c))
            goto bad;
    }
    g_5aef04.f4c6660();
    ((W4b1_4564b0 *)g_5ae958)->f4564b0(c, b, a);
    return;
bad:
    vm->raise_error(0xe);
}
