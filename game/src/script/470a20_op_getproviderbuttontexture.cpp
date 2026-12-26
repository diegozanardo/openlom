#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#include "../frozen/b8f95680a6ec80f6.h"
void __cdecl op_getproviderbuttontexture(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int idx;
    if (!vmc_dec_int(&v, &idx)) {
        vm->raise_error(0xe);
        return;
    }
    if (idx >= 0 && idx < 8) {
        int r;
        if (g_5d1e84)
            r = g_5d1e84->get_provider_tex(idx);
        else
            r = -1;
        VM_PUSH_LOCALVAL(vm, 1, r);
    } else {
        vm->set_error_message(g_557f6c);
    }
}
