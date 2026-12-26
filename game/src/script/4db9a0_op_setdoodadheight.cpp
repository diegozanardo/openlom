#include "../../include/lom/unit.h"
#include "../frozen/8dd0f4a884ff51f9.h"
void __cdecl op_setdoodadheight(GameScript *vm)
{
    int w, id;
    {
        ScriptValue a = vm->pop_inline();
        if (!vmc_dec_int_v(a, &w)) {
            vm->throw_error(0xe);
            return;
        }
    }
    {
        ScriptValue b = vm->pop_inline();
        if (!vmc_dec_int_v(b, &id)) {
            vm->throw_error(0xe);
            return;
        }
    }
    W4b3Dood *d = W4B3_DOODS->f492760(id);
    if (d == 0) {
        vm->set_error_message(g_5727cc);
        return;
    }
    d->h = w;
    d->f495a90();
}
