#include "../../include/lom/unit.h"
#include "../frozen/bba6d348506b66a5.h"
#include "../frozen/ba8bc24dce8e4a8f.h"
void __cdecl op_placecitywall_cantwalkhorizontal(GameScript *vm)
{
    float fc, f10;
    int a, b, c;
    if (!vmc_dec_int_v(vm->pop_inline(), &a)) {
        vm->raise_error(0xe);
        return;
    }
    ScriptValue v = vm->pop_inline();
    if (!script_value_decode(&v, &b, (int *)&f10, &fc)) {
        vm->throw_error(0xe);
        return;
    }
    if (!vmc_dec_int_v(vm->pop_inline(), &c)) {
        vm->raise_error(0xe);
        return;
    }
    ((B456330_d2 *)g_5ae958)->f456330(c, b, a);
}
