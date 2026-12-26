#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#include "../frozen/b8f95680a6ec80f6.h"
void __cdecl op_setminimumdragbox(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int a, b;
    if (!vmc_dec_int(&v, &a)) {
        vm->throw_error(0xe);
        return;
    }
    v = vm->pop_inline();
    if (!vmc_dec_int(&v, &b)) {
        vm->throw_error(0xe);
        return;
    }
    g_5a9e08 = b;
    g_5a9e0c = a;
}
