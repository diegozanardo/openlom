#include "../../include/lom/unit.h"
#include "../frozen/bba6d348506b66a5.h"
#include "../frozen/ba8bc24dce8e4a8f.h"
void __cdecl op_setbuttonnofeedback(GameScript *vm)
{
    float fc, f10;
    int a;
    ScriptValue v = vm->pop_inline();
    int b;
    if (!vmc_dec_int(&v, &b)) {
        vm->raise_error(0xe);
        return;
    }
    v = vm->pop_inline();
    if (!script_value_decode(&v, &a, (int *)&f10, &fc)) {
        vm->throw_error(0xe);
        return;
    }
    char *o = ((B493330_d2 *)g_5a7b50)->f493330(a);
    if (o == 0) {
        vm->set_error_message(g_572890);
        return;
    }
    if (b != 0)
        *(unsigned *)(o + (24)) |= 8;
    else
        *(unsigned *)(o + (24)) &= ~8u;
}
