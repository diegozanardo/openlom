#include "../../include/lom/unit.h"
#include "../frozen/bba6d348506b66a5.h"
#include "../frozen/ba8bc24dce8e4a8f.h"
void __cdecl op_setpagepalette(GameScript *vm)
{
    int a, b;
    ScriptValue v = vm->pop_inline();
    if (!vmc_dec_int(&v, &a)) {
        vm->throw_error(0xe);
        return;
    }
    v = vm->pop_inline();
    if (!vmc_dec_int(&v, &b)) {
        vm->throw_error(0xe);
        return;
    }
    unsigned *src = ((B491ec0 *)g_5a7b50)->f491ec0(a);
    unsigned *dst = ((B491ec0 *)g_5a7b50)->f491ec0(b);
    if (src == 0) {
        vm->set_error_message(g_572660);
        return;
    }
    if (dst == 0) {
        vm->set_error_message(g_57264c);
        return;
    }
    if (lom_cld(8, &(dst[(8)])) == 0) {
        vm->set_error_message(g_57262c);
        return;
    }
    lom_cst(8, &(dst[(8)]),  (lom_cld(8, &(src[(8)]))));
}
