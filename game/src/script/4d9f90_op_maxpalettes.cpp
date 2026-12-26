#include "../../include/lom/unit.h"
#include "../frozen/af142e0764c98eea.h"
void __cdecl op_maxpalettes(GameScript *vm)
{
    if (lom_cld(8, &(g_5851b8)) != 0) {
        vm->set_error_message(g_57269c);
        return;
    }
    ScriptValue v = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&v, &x)) {
        vm->throw_error(0xe);
        return;
    }
    if (x > 1 && x < 1000)
        g_5851bc = x;
}
